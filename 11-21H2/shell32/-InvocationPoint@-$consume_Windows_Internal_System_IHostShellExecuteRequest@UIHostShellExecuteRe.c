/*
 * XREFs of ?InvocationPoint@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBAXAEBUPoint@Foundation@Windows@3@@Z @ 0x18021335C
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x180213F00 (-PopulateHostShellExecuteRequest@@YA-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::InvocationPoint(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 232LL))(*a1, *a2);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result);
  return result;
}
