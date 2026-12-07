/*
 * XREFs of ?ProcessPointerPositionChange@OUTPUTDUPL_MGR@@QEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 * Callers:
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogPointerPositionChangeParams@OUTPUTDUPL_MGR@@AEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerPosition@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::ProcessPointerPositionChange(
        OUTPUTDUPL_MGR *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2)
{
  __int64 VidPnSourceId; // rdx
  struct DXGFASTMUTEX *v5; // rbx
  OUTPUTDUPL_CONTEXT **v6; // rbx
  unsigned int v7; // ebp
  int v8; // r14d
  OUTPUTDUPL_CONTEXT *v9; // r8
  DXGDIAGNOSTICS **v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  _BYTE v13[16]; // [rsp+50h] [rbp-18h] BYREF

  VidPnSourceId = a2->VidPnSourceId;
  if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 19) )
  {
    WdLogSingleEntry2(3LL, VidPnSourceId, (__int64)this);
  }
  else
  {
    v5 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72 * VidPnSourceId);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, v5, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
    v6 = (OUTPUTDUPL_CONTEXT **)*((_QWORD *)v5 + 6);
    v7 = 0;
    v8 = 1;
    if ( *((_DWORD *)this + 2) )
    {
      while ( 1 )
      {
        v9 = *v6;
        if ( *v6 && *((_DWORD *)v9 + 79) )
        {
          if ( v8 )
          {
            if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
            {
              OUTPUTDUPL_MGR::LogPointerPositionChangeParams(v10, a2);
              v9 = *v6;
            }
            v8 = 0;
          }
          v11 = OUTPUTDUPL_CONTEXT::ProcessPointerPosition(v9, a2, (__int64)v9);
          if ( v11 < 0 )
          {
            break;
          }
        }
        ++v7;
        ++v6;
        if ( v7 >= *((_DWORD *)this + 2) )
        {
          goto LABEL_13;
        }
      }
      v12 = v11;
      WdLogSingleEntry3(2LL, a2->VidPnSourceId, v7, v11);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Process pointer position failed in vidpn: 0x%I64x, idx: 0x%I64x, status: 0x%I64x",
        a2->VidPnSourceId,
        v7,
        v12,
        0LL,
        0LL);
    }
LABEL_13:
    if ( v13[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
    }
  }
}
