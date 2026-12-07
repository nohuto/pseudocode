/*
 * XREFs of UninitializeSyncStatusCache
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ
 *     ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Lock((_RTL_RUN_ONCE *)&stru_180829650, (_RTL_RUN_ONCE **)&v2);
  byte_180826950 = 1;
  if ( qword_180828228 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180828228 + 8) + 48LL))(qword_180828228 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180828228 + 16LL))(qword_180828228);
    qword_180828228 = 0LL;
  }
  CCritSecDelayInitBase::AutoLock::~AutoLock((LPCRITICAL_SECTION *)&v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1u, &v2);
  }
}
