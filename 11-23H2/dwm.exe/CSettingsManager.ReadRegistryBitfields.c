/*
 * XREFs of ?ReadRegistryBitfields@CSettingsManager@@AEAAXW4DwmSettingType@@PEAUBitfieldRegistrySetting@@IPEAK@Z
 * Callers:
 *     ?RefreshPreferencesAndPolicies@CSettingsManager@@QEAAXXZ
 * Callees:
 *     ?GetDword@CSettingsManager@@AEAAJW4DwmSettingType@@PEBGPEAK@Z
 */

void __fastcall CSettingsManager::ReadRegistryBitfields(__int64 a1, int a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  int v8; // ebx
  const WCHAR **v9; // rdi
  __int64 v10; // rsi
  int v11; // ecx
  int v12; // eax
  int v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = a5;
  v8 = *a5;
  if ( a4 )
  {
    v9 = (const WCHAR **)(a3 + 8);
    v10 = a4;
    do
    {
      if ( (int)CSettingsManager::GetDword(a1, a2, *(v9 - 1), (BYTE *)&v13) >= 0 )
      {
        v11 = v13;
      }
      else
      {
        v11 = *((_DWORD *)v9 + 1);
        v13 = v11;
      }
      v12 = *(_DWORD *)v9;
      if ( v11 )
      {
        v8 |= v12;
      }
      else
      {
        v8 &= ~v12;
      }
      v9 += 2;
      --v10;
    }
    while ( v10 );
  }
  *v5 = v8;
}
