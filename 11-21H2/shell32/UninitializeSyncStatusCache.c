/*
 * XREFs of UninitializeSyncStatusCache @ 0x1800CDBEC
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800CD940 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1800CDC58 (--1AutoLock@CCritSecDelayInitBase@@QEAA@XZ.c)
 *     ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x1800CDC78 (-Lock@CCritSecDelayInitBase@@QEAA-AUAutoLock@1@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180591A44 (McGenEventWrite_EventWriteTransfer.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Lock(&stru_180759970, v2);
  byte_1807578A0 = 1;
  if ( qword_180758CD0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180758CD0 + 8) + 48LL))(qword_180758CD0 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180758CD0 + 16LL))(qword_180758CD0);
    qword_180758CD0 = 0LL;
  }
  CCritSecDelayInitBase::AutoLock::~AutoLock((CCritSecDelayInitBase::AutoLock *)v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1LL, v2);
}
