/*
 * XREFs of ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180302F10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18018E788 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1803068EC (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

int __fastcall CAppInstanceView::SetTitle(HSTRING *this, HSTRING a2, bool a3)
{
  int result; // eax
  HSTRING v5; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v6[4]; // [rsp+28h] [rbp-30h] BYREF

  v5 = a2;
  v6[0] = a2;
  result = CAppInstanceView::_SetPickerLocationTitle(
             (CAppInstanceView *)(this - 10),
             (const struct Windows::Internal::String *)v6,
             a3);
  if ( result >= 0 )
    return Windows::Internal::String::Initialize(this + 35, &v5);
  return result;
}
