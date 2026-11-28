/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004E650
 * Callers:
 *     GetExtensionProperty @ 0x180044900 (GetExtensionProperty.c)
 * Callees:
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        LPBYTE lpData,
        LPDWORD lpType)
{
  LPDWORD v6; // rsi
  LPBYTE v7; // rdi
  HKEY v9; // rcx
  LSTATUS v11; // edx
  DWORD v12; // eax
  DWORD cbData; // [rsp+50h] [rbp+18h] BYREF

  v6 = lpType;
  v7 = lpData;
  v9 = *this;
  cbData = 2 * a3;
  v11 = RegQueryValueExW(v9, a2, 0LL, lpType, lpData, &cbData);
  if ( v11 && v11 != 234 )
  {
    if ( v11 <= 0 )
      return (unsigned int)v11;
    return (unsigned __int16)v11 | 0x80070000;
  }
  if ( v6 && *v6 > 2 && *v6 != 7 )
    return 2147944204LL;
  if ( (cbData & 1) == 0 )
  {
    v12 = cbData >> 1;
    if ( cbData >> 1 )
    {
      if ( !v11 && v7 )
      {
        if ( *(_WORD *)&v7[2 * v12 - 2] )
        {
          if ( v12 + 1 > a3 )
          {
            ++v12;
            v11 = 234;
          }
          else
          {
            *(_WORD *)&v7[2 * v12] = 0;
          }
        }
        else
        {
          --v12;
        }
      }
      else
      {
        --v12;
      }
    }
    if ( a4 )
      *a4 = v12;
    if ( v11 <= 0 )
      return (unsigned int)v11;
    return (unsigned __int16)v11 | 0x80070000;
  }
  return 2147942413LL;
}
