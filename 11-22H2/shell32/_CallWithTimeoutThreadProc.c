/*
 * XREFs of _CallWithTimeoutThreadProc @ 0x1805A4140
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x180443CFC (-Release@CReferenceCounted@@QEAAXXZ.c)
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Timeout_CallwithTimeoutThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  (*((void (__fastcall **)(HANDLE *))*a1 + 2))(a1);
  if ( !SetEvent(a1[2]) )
    ResultFromKnownLastError();
  CReferenceCounted::Release((CReferenceCounted *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_Timeout_CallwithTimeoutThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
