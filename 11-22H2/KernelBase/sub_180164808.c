/*
 * XREFs of sub_180164808 @ 0x180164808
 * Callers:
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 * Callees:
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 */

__int64 __fastcall sub_180164808(HKEY *a1, __int64 a2, BYTE *lpData, unsigned int *a4)
{
  int v5; // eax
  HKEY v6; // rcx
  DWORD *lpcbData; // rdi
  LSTATUS Value; // eax
  unsigned int v9; // ecx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a2;
  if ( a4 )
    v5 = 2 * *a4;
  else
    v5 = 0;
  v6 = *a1;
  LODWORD(v11) = v5;
  v12 = 0;
  lpcbData = (DWORD *)((unsigned __int64)&v11 & -(__int64)(a4 != 0LL));
  Value = RegQueryValueExW(
            v6,
            L"ApplicationContentUris",
            0LL,
            (LPDWORD)((unsigned __int64)&v12 & -(__int64)(lpcbData != 0LL)),
            lpData,
            lpcbData);
  v9 = Value;
  if ( Value > 0 )
    v9 = (unsigned __int16)Value | 0x80070000;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024662 )
  {
    if ( lpcbData )
    {
      if ( (v11 & 1) != 0 )
        return 2147942413LL;
      *a4 = (unsigned int)v11 >> 1;
    }
    if ( ((unsigned __int64)&v12 & -(__int64)(lpcbData != 0LL)) != 0 && v12 != 7 )
    {
      if ( v12 )
        return (unsigned int)-2147023092;
    }
  }
  return v9;
}
