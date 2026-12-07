/*
 * XREFs of ?RegGetDwmDwordHelper@@YA_NPEBGPEAKW4DwmRegistrySubkey@@@Z
 * Callers:
 *     ?InitializeDWMKeysFromRegistry@CCommonRegistryData@@CAXXZ
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall RegGetDwmDwordHelper(__int64 a1, __int64 a2, int a3)
{
  const wchar_t *v5; // rdx
  const wchar_t *v6; // rcx
  int v8; // r8d
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v5 = L"Software\\Microsoft\\Windows\\Dwm\\Scene";
LABEL_7:
      v6 = L"DWMSceneSwitches";
      goto LABEL_3;
    }
    if ( a3 == 2 )
    {
      v5 = L"Software\\Microsoft\\Windows\\Dwm\\GpuAccelInkTiming";
    }
    else
    {
      v5 = 0LL;
      v8 = a3 - 1;
      if ( !v8 )
      {
        goto LABEL_7;
      }
      if ( v8 != 1 )
      {
        v6 = 0LL;
        goto LABEL_3;
      }
    }
    v6 = L"SuperWetTiming";
    goto LABEL_3;
  }
  v5 = L"Software\\Microsoft\\Windows\\Dwm";
  v6 = L"DWMSwitches";
LABEL_3:
  LODWORD(v9) = 4;
  return (unsigned int)GetPersistedRegistryValueW((__int64)v6, (__int64)v5, a1, 16LL, 0LL, a2, v9, 0LL) == 0;
}
