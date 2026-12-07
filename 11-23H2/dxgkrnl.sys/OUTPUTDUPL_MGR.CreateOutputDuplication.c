/*
 * XREFs of ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callers:
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0OUTPUTDUPL_CONTEXT@@QEAA@PEAVOUTPUTDUPL_MGR@@IHHH@Z
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FindContextForProcess@OUTPUTDUPL_MGR@@AEAAPEAPEAVOUTPUTDUPL_CONTEXT@@PEAU_OUTPUTDUPL_CONTEXTLIST@@PEAU_EPROCESS@@PEAI@Z
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?InitializeDiagnosticBuffers@OUTPUTDUPL_MGR@@AEAAXXZ
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?IsOutputDuplAllowedForVidPn@OUTPUTDUPL_MGR@@AEAAJIHHPEAW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@@Z
 *     ?LogEtwAndDiagnostics@OUTPUTDUPL_MGR@@QEAAXHPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@H@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_MGR::CreateOutputDuplication(
        OUTPUTDUPL_MGR *this,
        struct _D3DKMT_CREATE_OUTPUTDUPL *a2,
        struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *a3)
{
  OUTPUTDUPL_MGR *v6; // rcx
  unsigned int v7; // r8d
  struct _D3DKMT_OUTPUTDUPLCREATIONFLAGS::$2AC88DCDFD0D040EA0D625572809A630::$3AD2520B051062E66F8E36EF65C6D209 Value; // r9d
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  bool v10; // cf
  unsigned int v11; // r15d
  int IsOutputDuplAllowedForVidPn; // ebx
  struct DXGFASTMUTEX *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct OUTPUTDUPL_CONTEXT **ContextForProcess; // rax
  OUTPUTDUPL_CONTEXT **v26; // rsi
  OUTPUTDUPL_CONTEXT *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  OUTPUTDUPL_CONTEXT *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  UINT v44; // eax
  unsigned int v45; // [rsp+50h] [rbp-49h] BYREF
  _D3DKMT_VIDPNSOURCEOWNER_TYPE v46; // [rsp+54h] [rbp-45h] BYREF
  _BYTE v47[8]; // [rsp+58h] [rbp-41h] BYREF
  char v48; // [rsp+60h] [rbp-39h]
  _DWORD v49[16]; // [rsp+70h] [rbp-29h] BYREF

  OUTPUTDUPL_MGR::InitializeDiagnosticBuffers(this);
  memset(v49, 0, sizeof(v49));
  OUTPUTDUPL_MGR::InitializePacketHeader(v6, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v49);
  v7 = *(_DWORD *)a3;
  Value = (struct _D3DKMT_OUTPUTDUPLCREATIONFLAGS::$2AC88DCDFD0D040EA0D625572809A630::$3AD2520B051062E66F8E36EF65C6D209)a2->Flags.Value;
  VidPnSourceId = a2->VidPnSourceId;
  v10 = (*(_DWORD *)a3 & 0x10) != 0;
  v49[1] = 64;
  v49[13] = VidPnSourceId;
  v11 = -1;
  v49[12] = v10 ? 0xB : 0;
  v45 = -1;
  v46 = D3DKMT_VIDPNSOURCEOWNER_UNOWNED;
  IsOutputDuplAllowedForVidPn = OUTPUTDUPL_MGR::IsOutputDuplAllowedForVidPn(
                                  (ADAPTER_DISPLAY **)this,
                                  VidPnSourceId,
                                  (v7 >> 5) & 1,
                                  *(_BYTE *)&Value & 1,
                                  &v46);
  if ( IsOutputDuplAllowedForVidPn < 0 )
  {
LABEL_15:
    v49[14] = v11;
    v49[15] = IsOutputDuplAllowedForVidPn;
    OUTPUTDUPL_MGR::LogEtwAndDiagnostics((DXGDIAGNOSTICS **)this, 1, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v49, 1);
    return (unsigned int)IsOutputDuplAllowedForVidPn;
  }
  v13 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v47, v13, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v47);
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v15, v14);
  if ( !OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v13, CurrentProcess, &v49[14]) )
  {
    ContextForProcess = OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v13, 0LL, &v45);
    v11 = v45;
    v26 = ContextForProcess;
    IsOutputDuplAllowedForVidPn = -1073741653;
    if ( ContextForProcess )
    {
      if ( (*(_DWORD *)a3 & 0x10) != 0 )
      {
        v44 = 3;
        IsOutputDuplAllowedForVidPn = 0;
        if ( v46 == D3DKMT_VIDPNSOURCEOWNER_SHARED )
        {
          v44 = 1;
        }
        a2->RequiredKeyedMutexCount = v44;
        goto LABEL_13;
      }
      v27 = (OUTPUTDUPL_CONTEXT *)operator new[](0x150uLL, 0x674D444Fu, POOL_FLAG_PAGED);
      if ( v27 )
      {
        v30 = OUTPUTDUPL_CONTEXT::OUTPUTDUPL_CONTEXT(
                v27,
                this,
                v11,
                (*(_DWORD *)a3 >> 1) & 1,
                (*(_DWORD *)a3 >> 3) & 1,
                (*(_DWORD *)a3 >> 2) & 1);
        *v26 = v30;
        if ( v30 )
        {
          IsOutputDuplAllowedForVidPn = OUTPUTDUPL_CONTEXT::Initialize(v30, a2);
          if ( IsOutputDuplAllowedForVidPn < 0 )
          {
            v33 = PsGetCurrentProcess(v32, v31);
            WdLogSingleEntry2(2LL, a2->VidPnSourceId, v33);
            v36 = PsGetCurrentProcess(v35, v34);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to initialize OUTPUTDUPL_CONTEXT class for VidPn 0x%I64x, process 0x%I64x.",
              a2->VidPnSourceId,
              v36,
              0LL,
              0LL,
              0LL);
            if ( *v26 )
            {
              OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(*v26, v37, v38);
            }
            *v26 = 0LL;
          }
          goto LABEL_13;
        }
      }
      else
      {
        *v26 = 0LL;
      }
      v40 = PsGetCurrentProcess(v29, v28);
      WdLogSingleEntry2(6LL, a2->VidPnSourceId, v40);
      v43 = PsGetCurrentProcess(v42, v41);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate OUTPUTDUPL_CONTEXT class for VidPn 0x%I64x, process 0x%I64x.",
        a2->VidPnSourceId,
        v43,
        0LL,
        0LL,
        0LL);
      IsOutputDuplAllowedForVidPn = -1073741801;
    }
LABEL_13:
    if ( v48 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v47);
    }
    goto LABEL_15;
  }
  v19 = a2->VidPnSourceId;
  v20 = PsGetCurrentProcess(v18, v17);
  WdLogSingleEntry2(2LL, v20, v19);
  v21 = a2->VidPnSourceId;
  v24 = PsGetCurrentProcess(v23, v22);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Process 0x%I64x is already duplicating output 0x%I64x",
    v24,
    v21,
    0LL,
    0LL,
    0LL);
  IsOutputDuplAllowedForVidPn = -1073740008;
  v49[15] = -1073740008;
  OUTPUTDUPL_MGR::LogEtwAndDiagnostics((DXGDIAGNOSTICS **)this, 1, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v49, 1);
  if ( v48 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v47);
  }
  return (unsigned int)IsOutputDuplAllowedForVidPn;
}
