/*
 * XREFs of UninitializeSyncStatusCache @ 0x180093C74
 * Callers:
 *     SHDesktopMessageLoop @ 0x180093D40 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x180093CE0 (-Lock@CCritSecDelayInitBase@@QEAA-AUAutoLock@1@XZ.c)
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x180093D04 (--1AutoLock@CCritSecDelayInitBase@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1801DB104 (McGenEventWrite_EventWriteTransfer.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Lock(&stru_1808296A0, v2);
  byte_180826950 = 1;
  if ( qword_180828218 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180828218 + 8) + 48LL))(qword_180828218 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180828218 + 16LL))(qword_180828218);
    qword_180828218 = 0LL;
  }
  CCritSecDelayInitBase::AutoLock::~AutoLock((CCritSecDelayInitBase::AutoLock *)v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1LL, v2);
}
