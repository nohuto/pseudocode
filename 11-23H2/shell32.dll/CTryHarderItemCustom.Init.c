/*
 * XREFs of ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z
 * Callers:
 *     CreateTryHarderItemCustom
 * Callees:
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

HRESULT __fastcall CTryHarderItemCustom::Init(
        CTryHarderItemCustom *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR v9[264]; // [rsp+250h] [rbp-228h] BYREF

  *((_QWORD *)this + 9) = a2;
  LoadStringW(g_hinst, 0x5B39u, Buffer, 260);
  LoadStringW(g_hinst, 0x5B3Au, v9, 260);
  return CTryHarderItem::Init((__int64)this, 5, a4, Buffer, Buffer, v9, a3);
}
