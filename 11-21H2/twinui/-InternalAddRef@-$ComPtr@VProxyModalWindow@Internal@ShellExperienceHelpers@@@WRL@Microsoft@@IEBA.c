/*
 * XREFs of ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1802B84EC
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B2A00 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BAB04 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAU.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1802C2640 (-s_WndProcBase@-$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KA_JPEAUHWN.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 32) + 8LL))(v1 + 32);
  return result;
}
