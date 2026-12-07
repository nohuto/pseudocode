/*
 * XREFs of ?AddThreadPointerHookData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::AddThreadPointerHookData(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        void *a5,
        int a6,
        struct tagINPUTDEST *a7)
{
  CTouchProcessor *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  HWND WindowHandle; // rax
  _BYTE v19[56]; // [rsp+28h] [rbp-100h] BYREF
  _BYTE v20[128]; // [rsp+60h] [rbp-C8h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v19, (PERESOURCE *)(a1 + 32), a5);
  v12 = 0;
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4926);
  }
  if ( a3 != (unsigned __int16)CTouchProcessor::GetMsgPointerId(v11, (__int64)a5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4927);
  }
  CInputDest::CInputDest((CInputDest *)v20, a7);
  if ( !*(_QWORD *)(a2 + 24) )
  {
    if ( qword_1C028EA20 )
    {
      if ( (int)qword_1C028EA20(v13) >= 0 )
      {
        if ( qword_1C028EA28 )
        {
          v15 = qword_1C028EA28(v14);
          v16 = v15;
          if ( v15 )
          {
            *(_DWORD *)(v15 + 32) = a6;
            *(_WORD *)(v15 + 16) = a3;
            *(_DWORD *)(v15 + 20) = a4;
            *(_QWORD *)(v15 + 24) = a5;
            WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v20);
            *(_DWORD *)(v16 + 48) &= ~1u;
            *(_QWORD *)(v16 + 40) = WindowHandle;
            CTouchProcessor::ReferenceMsgData((struct _KTHREAD **)a1, (__int64)a5, 5);
            *(_QWORD *)(a2 + 24) = v16;
            v12 = 1;
          }
        }
      }
    }
  }
  CInputDest::SetEmpty((CInputDest *)v20);
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v19);
  return v12;
}
