/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18000B3AC
 * Callers:
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 * Callees:
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        LPDWORD lpType)
{
  LPDWORD v6; // rdi
  unsigned __int16 *v7; // rbx
  HKEY v9; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // ecx
  DWORD v14; // edx
  DWORD v15; // [rsp+50h] [rbp+18h] BYREF

  v6 = lpType;
  v7 = a5;
  v9 = *this;
  v15 = 2 * a3;
  v11 = RegQueryValueExW(v9, a2, 0LL, lpType, (LPBYTE)a5, &v15);
  v12 = v11;
  if ( v11 && v11 != 234 )
  {
    if ( v11 <= 0 )
      return v12;
    v12 = (unsigned __int16)v11;
LABEL_5:
    v12 |= 0x80070000;
    return v12;
  }
  if ( v6 && *v6 > 2 && *v6 != 7 )
    return 2147944204LL;
  if ( (v15 & 1) == 0 )
  {
    v14 = v15 >> 1;
    if ( v15 >> 1 )
    {
      if ( v11 || !v7 )
      {
        --v14;
      }
      else if ( v7[v14 - 1] )
      {
        if ( v14 + 1 > a3 )
        {
          ++v14;
          v12 = 234;
        }
        else
        {
          v7[v14] = 0;
        }
      }
      else
      {
        --v14;
      }
    }
    if ( a4 )
      *a4 = v14;
    if ( (int)v12 <= 0 )
      return v12;
    v12 = (unsigned __int16)v12;
    goto LABEL_5;
  }
  return 2147942413LL;
}
