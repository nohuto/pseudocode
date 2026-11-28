/*
 * XREFs of RunInstallUninstallStubs @ 0x18008E680
 * Callers:
 *     <none>
 * Callees:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18007EBB4 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18008C65C (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall RunInstallUninstallStubs(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_ActiveSetup_Start, a3, 1LL, v8);
  v4 = LogonOptimizationPermitted(16);
  v5 = LogonOptimizationPermitted(32);
  RunInstallUninstallStubsWorker(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v4, v5);
  RunInstallUninstallStubsWorker(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v4, v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ActiveSetup_Stop, v7, 1LL, v8);
}
