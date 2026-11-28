/*
 * XREFs of ?CreateStringArray@PropertyValue@Foundation@Windows@winrt@@SA@U?$array_view@$$CBUhstring@winrt@@@4@@Z @ 0x18012FA88
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180131100 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@AEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@Z @ 0x18012D068 (--$call@AEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 *     ??R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18012E5D4 (--R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Foundation::PropertyValue::CreateStringArray(__int64 a1, __int128 *a2)
{
  __int128 *v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = a2;
  v4[2] = (__int128 *)&qword_180826C88;
  _InterlockedIncrement64(&qword_180826C88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics> )
  {
    _lambda_ee1a3feb73dd4935dd100918ed2c0202_::operator()(
      v4,
      a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_180826C88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180826C88);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_ee1a3feb73dd4935dd100918ed2c0202_ &>(
      a1,
      a1,
      (__int64)v4);
  }
  return a1;
}
