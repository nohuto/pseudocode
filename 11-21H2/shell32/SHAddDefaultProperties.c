/*
 * XREFs of SHAddDefaultProperties @ 0x1802E3F34
 * Callers:
 *     SHCreateDefaultPropertiesOp @ 0x1802E4140 (SHCreateDefaultPropertiesOp.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x180549D68 (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x1802E3AA0 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 *     ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1802E3D5C (-GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z.c)
 */

__int64 __fastcall SHAddDefaultProperties(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        struct IPropertyChangeArray *a2)
{
  int KeyArrayFromPropertyList; // ebx
  unsigned int v5; // [rsp+40h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  struct IPropertyStore *v8; // [rsp+58h] [rbp-18h] BYREF
  struct IPropertyDescriptionList *v9; // [rsp+60h] [rbp-10h] BYREF

  v7 = 0LL;
  KeyArrayFromPropertyList = (**a1)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7);
  if ( KeyArrayFromPropertyList >= 0 )
  {
    v9 = 0LL;
    KeyArrayFromPropertyList = (*(__int64 (__fastcall **)(__int64, void *, GUID *, struct IPropertyDescriptionList **))(*(_QWORD *)v7 + 88LL))(
                                 v7,
                                 &PKEY_PropList_SetDefaultsFor,
                                 &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                 &v9);
    if ( KeyArrayFromPropertyList >= 0 )
    {
      KeyArrayFromPropertyList = GetKeyArrayFromPropertyList(v9, (struct _tagpropertykey **)&hMem, &v5);
      if ( KeyArrayFromPropertyList >= 0 )
      {
        v8 = 0LL;
        KeyArrayFromPropertyList = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v7 + 80LL))(
                                     v7,
                                     hMem,
                                     v5,
                                     2LL,
                                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v8);
        if ( KeyArrayFromPropertyList >= 0 )
          KeyArrayFromPropertyList = AddDefaultProperties((struct _tagpropertykey *)hMem, v5, v8, a2);
        LocalFree(hMem);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)KeyArrayFromPropertyList;
}
