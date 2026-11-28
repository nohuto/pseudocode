/*
 * XREFs of ??0Composition@@QEAA@AEBUmake_private@0@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z @ 0x18015FA74
 * Callers:
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@UDispatcherQueueController@System@Windows@winrt@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z @ 0x18015F888 (--$make_shared@VComposition@@Umake_private@1@V-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 * Callees:
 *     ??0Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BFE90 (--0Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1508 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Composition::Composition(__int64 a1, __int64 a2, __int64 *a3, const struct IInspectable *a4)
{
  __int64 v7; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  winrt::Windows::UI::Composition::Compositor::Compositor((winrt::Windows::UI::Composition::Compositor *)(a1 + 16));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 24), 0, 0);
  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)(a1 + 64), a4);
  v7 = *a3;
  *(_QWORD *)(a1 + 72) = *a3;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  return a1;
}
