/*
 * XREFs of ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x180549C54
 * Callers:
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548CE8 (-_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x180549D68 (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180548A30 (-_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVA.c)
 */

__int64 __fastcall CNewMenu::_GetPropertiesFromClient(IUnknown **this, struct IPropertyChangeArray *a2)
{
  unsigned int v3; // ebx
  CNewMenu *v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct _tagpropertykey v8; // [rsp+40h] [rbp-20h] BYREF

  v3 = 1;
  if ( IUnknown_QueryService(this[2], &IID_IFolderView, &GUID_eb671cc0_7e85_44fb_a9e8_aedb702cec54, &ppvOut) >= 0 )
  {
    memset(&v8, 0, sizeof(v8));
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v8) >= 0
      && (*(int (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pvar) >= 0 )
    {
      CNewMenu::_AddPropertyToArray(v4, a2, &v8, &pvar);
      PropVariantClear(&pvar);
      v3 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
