/*
 * XREFs of ??4?$ComPtr@UITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801ECEFC
 * Callers:
 *     ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801F4834 (-SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShel.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Tabs::ITabThumbnail>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
