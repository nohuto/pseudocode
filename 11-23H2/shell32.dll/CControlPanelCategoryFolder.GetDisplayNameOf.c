/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  struct CPCATIDL *v6; // rax
  unsigned int v7; // edi
  int CategoryNameFromIndex; // eax
  int StringW; // r10d
  unsigned int v10; // r11d
  struct _ITEMID_CHILD *v12; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v15[263]; // [rsp+252h] [rbp+152h] BYREF

  v12 = a2;
  v6 = CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      if ( (a3 & 0xC000) != 0xC000 || (a3 & 1) != 0 )
      {
        CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(v7, Buffer, 260);
      }
      else
      {
        StringW = LoadStringW(g_hinst, 0x1041u, Buffer, 260);
        if ( StringW < 0 )
        {
          return (unsigned int)StringW;
        }
        v14 = 92;
        StringW = CPL_LoadCategoryNameFromIndex(v7, v15, 259);
        if ( StringW < 0 )
        {
          return (unsigned int)StringW;
        }
        CategoryNameFromIndex = StringCchCatW(Buffer, 260LL, (char *)&v14);
      }
    }
    else if ( (a3 & 1) != 0 )
    {
      CategoryNameFromIndex = StringCchPrintfW(Buffer, 260LL, L"%d", v7);
    }
    else
    {
      StringW = CPL_GetControlPanelPath(CPVIEW_CATEGORY, &v14);
      if ( StringW < 0 )
      {
        return (unsigned int)StringW;
      }
      CategoryNameFromIndex = StringCchPrintfW(Buffer, 260LL, L"%s\\%d", &v14, v7);
    }
    StringW = CategoryNameFromIndex;
    if ( CategoryNameFromIndex >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(Buffer, &a4->pOleStr);
    }
  }
  else if ( (unsigned int)IsSelf(1, &v12) )
  {
    return v10;
  }
  return (unsigned int)StringW;
}
