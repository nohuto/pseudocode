/*
 * XREFs of UninitializeSyncStatusCache @ 0x1800B91D8
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800B8E10 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x1800B9244 (-Lock@CCritSecDelayInitBase@@QEAA-AUAutoLock@1@XZ.c)
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1800B9268 (--1AutoLock@CCritSecDelayInitBase@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1801DB574 (McGenEventWrite_EventWriteTransfer.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Lock(&stru_180829650, v2);
  byte_180826950 = 1;
  if ( qword_180828228 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180828228 + 8) + 48LL))(qword_180828228 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180828228 + 16LL))(qword_180828228);
    qword_180828228 = 0LL;
  }
  CCritSecDelayInitBase::AutoLock::~AutoLock((CCritSecDelayInitBase::AutoLock *)v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1LL, v2);
}
