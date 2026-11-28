/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800F9D00
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800F8F40 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800F9BE0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F9A70 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F9B74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

int __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  int result; // eax
  unsigned int v6; // eax
  UINT v7; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    v6 = 0;
    if ( a1 < 12 )
      v6 = a1;
    v7 = dword_180692130[v6];
    switch ( v6 )
    {
      case 1u:
        if ( IsPersonalizationFeatureAvailable() )
          v7 = 32018;
        break;
      case 2u:
        if ( (unsigned int)IsOS_OS_ANYSERVER() )
          v7 = 32022;
        break;
      case 6u:
        v7 = 32026;
        break;
    }
    if ( LoadStringW(g_hinst, v7, a2, a3) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
