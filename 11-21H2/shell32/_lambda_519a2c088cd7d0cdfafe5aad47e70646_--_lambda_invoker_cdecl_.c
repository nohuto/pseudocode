/*
 * XREFs of _lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_ @ 0x1800ABF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x1800AB7F0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_(
        IUnknown *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_ShellExecute_ExecuteThread_Start, a3, 1LL, v7);
  CShellExecute::_DoExecute(a1, a2);
  CShellExecute::Release((CShellExecute *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_ShellExecute_ExecuteThread_Stop, v5, 1LL, v8);
  return 0LL;
}
