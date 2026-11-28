/*
 * XREFs of ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1803B1D08
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18047CE90 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18006C390 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1803B36C4 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 */

__int64 __fastcall CPL_LoadCategoryDescriptionFromIndex(int a1, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  UINT v4; // edi
  signed int LastError; // eax

  v3 = -2147467259;
  if ( (unsigned int)(a1 - 1) <= 0xA )
  {
    v3 = 0;
    v4 = dword_180777238[a1];
    if ( a1 != 9 )
    {
      switch ( a1 )
      {
        case 1:
          if ( IsPersonalizationFeatureAvailable() )
            v4 = 32019;
          break;
        case 2:
          if ( (unsigned int)IsOS_OS_ANYSERVER() )
            v4 = 32023;
          break;
        case 6:
          v4 = 32027;
          break;
      }
    }
    if ( !LoadStringW(g_hinst, v4, a2, 260) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v3;
}
