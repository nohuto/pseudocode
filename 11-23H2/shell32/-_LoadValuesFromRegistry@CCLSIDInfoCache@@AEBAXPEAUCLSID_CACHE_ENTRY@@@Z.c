/*
 * XREFs of ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039C00C
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039BE70 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ @ 0x180023B5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@detail.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsNonEnumPolicySet @ 0x18039C3DC (IsNonEnumPolicySet.c)
 */

void __fastcall CCLSIDInfoCache::_LoadValuesFromRegistry(CCLSIDInfoCache *this, const GUID *a2)
{
  char IsEnabled; // al
  DWORD v4; // ecx
  int v5; // eax
  unsigned int v6; // esi
  LPCWSTR *v7; // rdi
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwszKey[256]; // [rsp+90h] [rbp-70h] BYREF

  if ( (int)SHRegGetCLSIDKey(a2, L"ShellFolder", 0LL, 0LL, 1, &hkey) >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl);
    v4 = pcbData;
    if ( IsEnabled )
      v4 = 4;
    pcbData = v4;
    if ( !SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
    {
      *(_DWORD *)&a2[1].Data2 = pvData;
      a2[1].Data1 = 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"CallForAttributes", 0LL, 0LL, &pvData, &pcbData) )
    {
      v5 = a2[1].Data1 | 2;
      a2[1].Data1 = v5;
      if ( pcbData == 4 )
        *(_DWORD *)a2[1].Data4 = pvData;
      else
        a2[1].Data1 = v5 | 4;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"RestrictedAttributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
      *(_DWORD *)&a2[1].Data4[4] = pvData;
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"FolderValueFlags", 0LL, 0LL, &pvData, &pcbData) )
    {
      v6 = 0;
      v7 = (LPCWSTR *)&unk_1806E4780;
      do
      {
        if ( !SHQueryValueExW(hkey, v7[1], 0LL, 0LL, 0LL, 0LL) )
          *(_DWORD *)&a2[2].Data2 |= *(_DWORD *)v7;
        ++v6;
        v7 += 2;
      }
      while ( v6 < 0x16 );
    }
    else
    {
      *(_DWORD *)&a2[2].Data2 = pvData;
    }
    RegCloseKey(hkey);
  }
  if ( StringFromGUID2(a2, sz, 39)
    && (int)StringCchPrintfW(
              pwszKey,
              256LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
              sz) >= 0 )
  {
    pvData = 4;
    SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 24, 0LL, (void *)&a2[2], &pvData);
  }
  if ( (unsigned int)IsNonEnumPolicySet(a2) )
    a2[1].Data1 |= 8u;
}
