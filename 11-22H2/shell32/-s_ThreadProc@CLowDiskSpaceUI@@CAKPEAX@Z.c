/*
 * XREFs of ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x1802D33C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1802CD2D0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802CEED0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x1802D1D0C (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 */

__int64 __fastcall CLowDiskSpaceUI::s_ThreadProc(HANDLE *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_LowDisk_WorkThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( (unsigned int)CLowDiskSpaceUI::_EnterExclusive((CLowDiskSpaceUI *)this) )
  {
    CLowDiskSpaceUI::_DoStateMachine((CLowDiskSpaceUI *)this);
    ReleaseMutex(this[3]);
  }
  CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_LowDisk_WorkThread_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
