/*
 * XREFs of ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z @ 0x1801791A4
 * Callers:
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1801792C0 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1805B0560 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CFolderItem::_ItemName(LPCITEMIDLIST *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned __int16 *v6; // rax
  STRRET pstr; // [rsp+30h] [rbp-128h] BYREF

  if ( !a3 )
    return -2147024809;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD, STRRET *))(**(_QWORD **)this[11][34].mkid.abID + 88LL))(
         *(_QWORD *)this[11][34].mkid.abID,
         this[12],
         a2,
         &pstr) >= 0 )
    return StrRetToBSTR(&pstr, this[12], a3);
  v6 = SysAllocString(&pszStart);
  *a3 = v6;
  return v6 != 0LL ? 1 : -2147024882;
}
