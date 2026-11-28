/*
 * XREFs of _wil::details::RunFeatureDispatch__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__&__::_1_::dtor$0 @ 0x1803E4D4A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1803E7090 (--1-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::RunFeatureDispatch__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::~cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>(*(_QWORD *)(a2 + 128));
  }
  return result;
}
