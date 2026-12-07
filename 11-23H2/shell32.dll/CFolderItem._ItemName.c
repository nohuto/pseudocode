/*
 * XREFs of ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z
 * Callers:
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderItem::_ItemName(LPCITEMIDLIST *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned __int16 *v6; // rax
  STRRET pstr; // [rsp+30h] [rbp-128h] BYREF

  if ( !a3 )
  {
    return -2147024809;
  }
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD, STRRET *))(**(_QWORD **)this[11][34].mkid.abID + 88LL))(
         *(_QWORD *)this[11][34].mkid.abID,
         this[12],
         a2,
         &pstr) >= 0 )
  {
    return StrRetToBSTR(&pstr, this[12], a3);
  }
  v6 = SysAllocString(&pszStart);
  *a3 = v6;
  return v6 != 0LL ? 1 : -2147024882;
}
