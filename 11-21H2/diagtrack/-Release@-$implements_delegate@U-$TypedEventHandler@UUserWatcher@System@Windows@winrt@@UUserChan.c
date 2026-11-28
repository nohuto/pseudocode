/*
 * XREFs of ?Release@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@impl@winrt@@UEAAIXZ @ 0x1801AFBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800F7F90 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>,_lambda_8316db1c725bd9f2059a3957a92fd4dd_>::Release(
        volatile signed __int32 *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v4; // edi

  v4 = winrt::impl::atomic_ref_count::operator--(a1 + 6, a2);
  if ( !v4 && a1 )
  {
    winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock, v3);
    operator delete((void *)a1);
  }
  return v4;
}
