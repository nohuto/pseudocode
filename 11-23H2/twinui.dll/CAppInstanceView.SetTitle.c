/*
 * XREFs of ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppInstanceView::SetTitle(CAppInstanceView *this, HSTRING a2)
{
  __int64 result; // rax
  HSTRING v4; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v5; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2;
  v5 = a2;
  result = CAppInstanceView::_SetPickerLocationTitle((IUnknown **)this - 10, &v5);
  if ( (int)result >= 0 )
  {
    return Windows::Internal::String::Initialize((HSTRING *)this + 35, &v4);
  }
  return result;
}
