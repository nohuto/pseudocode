/*
 * XREFs of _wil::convert_from_abi_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController__::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall wil::convert_from_abi_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection(*(winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection **)(a2 + 64));
  }
}
