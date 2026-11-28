/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801C5610
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180282A40 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1803B187C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1803B1DCC (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047D628 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  struct CPCATIDL *v6; // rax
  unsigned int v7; // r8d
  unsigned int v8; // edi
  int CategoryNameFromIndex; // eax
  int StringW; // r10d
  unsigned int v11; // r11d
  struct _ITEMID_CHILD *v13; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v15; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v16[263]; // [rsp+252h] [rbp+152h] BYREF

  v13 = a2;
  v6 = CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2);
  if ( v6 )
  {
    v8 = *((_DWORD *)v6 + 2);
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      if ( (a3 & 0xC000) != 0xC000 || (a3 & 1) != 0 )
      {
        CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(v8, Buffer, 0x104u);
      }
      else
      {
        StringW = LoadStringW(g_hinst, 0x1041u, Buffer, 260);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        v15 = 92;
        StringW = CPL_LoadCategoryNameFromIndex(v8, v16, 0x103u);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        CategoryNameFromIndex = StringCchCatW(Buffer, 260LL, (char *)&v15);
      }
    }
    else if ( (a3 & 1) != 0 )
    {
      CategoryNameFromIndex = StringCchPrintfW(Buffer, 260LL, L"%d", v8);
    }
    else
    {
      StringW = CPL_GetControlPanelPath(CPVIEW_CATEGORY, &v15, v7);
      if ( StringW < 0 )
        return (unsigned int)StringW;
      CategoryNameFromIndex = StringCchPrintfW(Buffer, 260LL, L"%s\\%d", &v15, v8);
    }
    StringW = CategoryNameFromIndex;
    if ( CategoryNameFromIndex >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(Buffer, &a4->pOleStr);
    }
  }
  else if ( (unsigned int)IsSelf(1u, &v13) )
  {
    return v11;
  }
  return (unsigned int)StringW;
}
