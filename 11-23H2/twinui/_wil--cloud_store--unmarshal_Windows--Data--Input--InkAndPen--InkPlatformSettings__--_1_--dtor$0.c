/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::InkPlatformSettings__::_1_::dtor$0 @ 0x1803E64A6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1803E6CB0 (--1-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::InkPlatformSettings__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::~cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>(*(_QWORD *)(a2 + 240));
  }
  return result;
}
