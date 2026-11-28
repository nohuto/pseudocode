/*
 * XREFs of ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18047C670
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031B32C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1803B14E8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1803B15AC (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047CE08 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsEx(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  unsigned int v7; // r9d
  const GUID *v8; // r10
  unsigned int Data1; // r8d
  __int64 v10; // r11
  int CategoryNameFromIndex; // eax
  __int64 v12; // r11
  __int64 v13; // r11
  LONG v14; // eax
  unsigned __int16 v16[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2) || !v8 )
    return v7;
  Data1 = v8[1].Data1;
  if ( Data1 == 10 )
  {
    if ( IsEqualGUID(v8, &PKEY_ItemNameDisplay.fmtid) )
    {
      CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(*(_DWORD *)(v10 + 8), v16, 260);
      goto LABEL_15;
    }
  }
  else if ( Data1 == 6 && IsEqualGUID(v8, &PKEY_Comment.fmtid) )
  {
    CategoryNameFromIndex = CPL_LoadCategoryDescriptionFromIndex(*(_DWORD *)(v12 + 8), v16);
    goto LABEL_15;
  }
  if ( Data1 == 2 && IsEqualGUID(v8, &PKEY_ControlPanel_Category) )
  {
    v14 = *(_DWORD *)(v13 + 8);
    a4->vt = 3;
    a4->lVal = v14;
    return 0;
  }
  if ( Data1 != 30 || !IsEqualGUID(v8, &PKEY_ParsingPath.fmtid) )
  {
    if ( Data1 != 100 || !IsEqualGUID(v8, &PKEY_HideInGrepSearch) )
      return v7;
    a4->vt = 11;
    a4->iVal = -1;
    return 0;
  }
  CategoryNameFromIndex = DisplayNameOfW((__int64)this, (const ITEMIDLIST *)a2, 0x8000LL, v16, 0x104u);
LABEL_15:
  v7 = CategoryNameFromIndex;
  if ( CategoryNameFromIndex >= 0 )
    return (unsigned int)InitVariantFromString(v16, a4);
  return v7;
}
