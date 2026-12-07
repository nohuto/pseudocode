/*
 * XREFs of ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ
 *     ?Release@CCheckDiskDialog@@UEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCheckDiskDialog::s_ThreadProc(CCheckDiskDialog *lpThreadParameter, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_CheckDiskDialog_DialogThread_Start,
      a3,
      1u,
      &v8);
  }
  v4 = CCheckDiskDialog::_ThreadProc(lpThreadParameter);
  CCheckDiskDialog::Release(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_CheckDiskDialog_DialogThread_Stop, v6, 1u, &v8);
  }
  return v4;
}
