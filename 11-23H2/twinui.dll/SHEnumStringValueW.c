/*
 * XREFs of SHEnumStringValueW
 * Callers:
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnumStringValueW(
        HKEY a1,
        DWORD a2,
        WCHAR *a3,
        DWORD *a4,
        DWORD *a5,
        BYTE *lpData,
        unsigned int *cbData)
{
  unsigned int *v7; // rsi
  DWORD v10; // r10d
  unsigned int v11; // edi
  unsigned __int64 v12; // r8
  int v13; // eax
  signed int v14; // edx
  LSTATUS v15; // eax
  unsigned int v16; // r8d
  DWORD Type[6]; // [rsp+40h] [rbp-18h] BYREF

  v7 = cbData;
  Type[0] = 0;
  v10 = 0;
  v11 = *cbData;
  if ( *cbData && *a4 )
  {
    v12 = 2LL * v11;
    v13 = -1;
    if ( v12 <= 0xFFFFFFFF )
    {
      v13 = 2 * v11;
    }
    LODWORD(cbData) = v13;
    v14 = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v12 <= 0xFFFFFFFF )
    {
      v15 = RegEnumValueW(a1, a2, a3, a4, 0LL, Type, lpData, (LPDWORD)&cbData);
      v14 = v15;
      if ( v15 > 0 )
      {
        v14 = (unsigned __int16)v15 | 0x80070000;
      }
      v10 = Type[0];
      if ( v14 >= 0 )
      {
        if ( ((Type[0] - 1) & 0xFFFFFFFA) != 0 || Type[0] == 5 )
        {
          v14 = -2147023266;
        }
        else
        {
          v14 = 0;
          v16 = (unsigned int)cbData >> 1;
          if ( *(_WORD *)&lpData[2 * ((unsigned int)cbData >> 1) - 2] )
          {
            if ( ++v16 > v11 )
            {
              v14 = -2147024662;
            }
            else
            {
              *(_WORD *)&lpData[2 * ((unsigned int)cbData >> 1)] = 0;
            }
          }
          *v7 = v16;
        }
      }
    }
  }
  else
  {
    v14 = -2147024809;
  }
  if ( a5 )
  {
    *a5 = v10;
  }
  return (unsigned int)v14;
}
