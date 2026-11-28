/*
 * XREFs of ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x18002B660
 * Callers:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x18002B588 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x180012158 (SHGetUIObjectOf.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A657C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall EffectFromFileType(struct IDataObject *a1)
{
  __int64 v1; // rdx
  __int64 v3; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v5; // [rsp+50h] [rbp-18h] BYREF
  int v6; // [rsp+54h] [rbp-14h] BYREF

  v5 = 0;
  if ( (int)DataObj_GetIDList(a1, DOGIF_DEFAULT, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    if ( (int)SHGetUIObjectOf((LPCITEMIDLIST)pv, v1, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v3) >= 0 )
    {
      v6 = 4;
      (*(void (__fastcall **)(__int64, _QWORD, __int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v3 + 48LL))(
        v3,
        0LL,
        6LL,
        L"DefaultDropEffect",
        &v5,
        &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    CoTaskMemFree(pv);
  }
  return v5;
}
