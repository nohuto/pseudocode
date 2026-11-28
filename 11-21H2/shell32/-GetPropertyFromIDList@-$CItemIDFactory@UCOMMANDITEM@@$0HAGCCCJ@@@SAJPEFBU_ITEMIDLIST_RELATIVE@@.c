/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804464F4
 * Callers:
 *     ?GetDetailsEx@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804461C0 (-GetDetailsEx@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180448024 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 */

__int64 __fastcall CItemIDFactory<COMMANDITEM,117842473>::GetPropertyFromIDList(__int64 a1, __int64 a2, VARIANT *a3)
{
  HRESULT v4; // ebx
  __int64 IsValid; // rax
  const PROPERTYKEY *v6; // r8
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = -2147024809;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a1);
  if ( IsValid && *(_WORD *)(IsValid + 10) )
  {
    if ( IsValid == -38
      || (v4 = PSGetPropertyFromPropertyStorage(
                 (PCUSERIALIZEDPROPSTORAGE)(IsValid + 38),
                 *(unsigned __int16 *)(IsValid + 10),
                 v6,
                 &ppropvar),
          v4 < 0)
      || ppropvar.vt )
    {
      if ( v4 >= 0 )
      {
        v4 = PropVariantToVariant(&ppropvar, a3);
        PropVariantClear(&ppropvar);
      }
    }
    else
    {
      return (unsigned int)-2147023288;
    }
  }
  return (unsigned int)v4;
}
