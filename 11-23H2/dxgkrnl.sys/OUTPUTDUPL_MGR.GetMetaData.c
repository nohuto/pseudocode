/*
 * XREFs of ?GetMetaData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 * Callers:
 *     _lambda_2348832400fa9218d4247e5b02438479_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FindContextForProcess@OUTPUTDUPL_MGR@@AEAAPEAPEAVOUTPUTDUPL_CONTEXT@@PEAU_OUTPUTDUPL_CONTEXTLIST@@PEAU_EPROCESS@@PEAI@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetDirtyRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogEtwAndDiagnostics@OUTPUTDUPL_MGR@@QEAAXHPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@H@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_MGR::GetMetaData(OUTPUTDUPL_MGR *this, struct _D3DKMT_OUTPUTDUPL_METADATA *a2)
{
  const void ***v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  OUTPUTDUPL_CONTEXT **ContextForProcess; // rax
  D3DKMT_OUTPUTDUPL_METADATATYPE *p_Type; // r14
  int DirtyRects; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  void *v13; // rdx
  char *Buffer; // rax
  char *v15; // rdi
  OUTPUTDUPL_MGR *v16; // rcx
  UINT v17; // eax
  _BYTE v19[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = (const void ***)(*((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, (struct DXGFASTMUTEX *const)v4, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v6, v5);
  ContextForProcess = OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v4, CurrentProcess, 0LL);
  p_Type = &a2->Type;
  if ( ContextForProcess )
  {
    if ( *p_Type )
    {
      if ( *p_Type != D3DKMT_OUTPUTDUPL_METADATATYPE_MOVE_RECTS )
      {
        WdLogSingleEntry1(2LL, *(int *)p_Type);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid output duplication meta data type: ",
          *(int *)p_Type,
          0LL,
          0LL,
          0LL,
          0LL);
        DirtyRects = -1073741811;
        goto LABEL_13;
      }
      v11 = *((_QWORD *)*ContextForProcess + 33);
      if ( *(_DWORD *)(v11 + 16) == 2 )
      {
        v12 = *(_QWORD *)(v11 + 8);
        v13 = **(void ***)(v12 + 48);
        LODWORD(v12) = 24 * *(_DWORD *)(v12 + 44);
        a2->BufferSizeRequired = v12;
        if ( a2->BufferSizeSupplied < (unsigned int)v12 )
        {
          DirtyRects = -1073741789;
          goto LABEL_13;
        }
        a2->pBuffer = v13;
      }
      else
      {
        a2->BufferSizeRequired = 0;
      }
      DirtyRects = 0;
    }
    else
    {
      DirtyRects = OUTPUTDUPL_CONTEXT::GetDirtyRects(*ContextForProcess, a2);
    }
  }
  else
  {
    DirtyRects = -1073741275;
  }
LABEL_13:
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
  {
    Buffer = (char *)AUTOEXPANDALLOCATION::GetBuffer(v4[7], a2->BufferSizeRequired + 72, 0);
    v15 = Buffer;
    if ( Buffer )
    {
      memset(Buffer, 0, 0x48uLL);
      OUTPUTDUPL_MGR::InitializePacketHeader(v16, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v15);
      v17 = a2->BufferSizeRequired + 72;
      *((_DWORD *)v15 + 12) = 8;
      *((_DWORD *)v15 + 1) = v17;
      *((_DWORD *)v15 + 13) = a2->VidPnSourceId;
      *((D3DKMT_OUTPUTDUPL_METADATATYPE *)v15 + 14) = *p_Type;
      *((_DWORD *)v15 + 15) = a2->BufferSizeSupplied;
      *((_DWORD *)v15 + 16) = a2->BufferSizeRequired;
      *((_DWORD *)v15 + 17) = DirtyRects;
      if ( DirtyRects >= 0 )
      {
        memmove(v15 + 72, a2->pBuffer, a2->BufferSizeRequired);
      }
      OUTPUTDUPL_MGR::LogEtwAndDiagnostics((DXGDIAGNOSTICS **)this, 0, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v15, 1);
    }
    else
    {
      WdLogSingleEntry1(6LL, 1878LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to expand tmp buffer for meta data logging packet.",
        1878LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DirtyRects = -1073741801;
    }
  }
  if ( v19[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v19);
  }
  return (unsigned int)DirtyRects;
}
