/*
 * XREFs of ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsNonEnumPolicySet
 */

void __fastcall CCLSIDInfoCache::_LoadValuesFromRegistry(CCLSIDInfoCache *this, const GUID *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  char IsEnabled; // al
  DWORD v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // esi
  LPCWSTR *v10; // rdi
  void *pvData; // [rsp+20h] [rbp-E0h]
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v14; // [rsp+3Ch] [rbp-C4h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwszKey[256]; // [rsp+90h] [rbp-70h] BYREF

  LODWORD(pvData) = 1;
  if ( (int)SHRegGetCLSIDKey((__int64)a2, (__int64)L"ShellFolder", 0LL, 0LL, (__int64)pvData, (__int64)&hkey) >= 0 )
  {
    v14 = 0;
    pcbData = 4;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
                  v3,
                  v4,
                  v5);
    v7 = pcbData;
    if ( IsEnabled )
    {
      v7 = 4;
    }
    pcbData = v7;
    if ( !SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &v14, &pcbData) && pcbData == 4 )
    {
      *(_DWORD *)&a2[1].Data2 = v14;
      a2[1].Data1 = 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"CallForAttributes", 0LL, 0LL, &v14, &pcbData) )
    {
      v8 = a2[1].Data1 | 2;
      a2[1].Data1 = v8;
      if ( pcbData == 4 )
      {
        *(_DWORD *)a2[1].Data4 = v14;
      }
      else
      {
        a2[1].Data1 = v8 | 4;
      }
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"RestrictedAttributes", 0LL, 0LL, &v14, &pcbData) && pcbData == 4 )
    {
      *(_DWORD *)&a2[1].Data4[4] = v14;
    }
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"FolderValueFlags", 0LL, 0LL, &v14, &pcbData) )
    {
      v9 = 0;
      v10 = (LPCWSTR *)&unk_1806E4780;
      do
      {
        if ( !SHQueryValueExW(hkey, v10[1], 0LL, 0LL, 0LL, 0LL) )
        {
          *(_DWORD *)&a2[2].Data2 |= *(_DWORD *)v10;
        }
        ++v9;
        v10 += 2;
      }
      while ( v9 < 0x16 );
    }
    else
    {
      *(_DWORD *)&a2[2].Data2 = v14;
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
    v14 = 4;
    SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 24, 0LL, (void *)&a2[2], &v14);
  }
  if ( (unsigned int)IsNonEnumPolicySet((__int64)a2) )
  {
    a2[1].Data1 |= 8u;
  }
}
