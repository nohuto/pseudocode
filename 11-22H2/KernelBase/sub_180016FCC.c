/*
 * XREFs of sub_180016FCC @ 0x180016FCC
 * Callers:
 *     GetSystemAppDataKey @ 0x180017180 (GetSystemAppDataKey.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800170A8 @ 0x1800170A8 (sub_1800170A8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_180016FCC(__int64 a1, HKEY *a2, _WORD *a3, unsigned int *a4)
{
  int v8; // ebx
  unsigned int v9; // r11d
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // r11d
  HKEY v13; // rcx
  HKEY v15; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v17 = 0LL;
  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v8 = sub_1800170A8(a1, &hKey, &v17);
  if ( v8 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      845,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v8,
      "GetStructuredSystemAppDataPath");
LABEL_16:
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v8;
  }
  v9 = *(_DWORD *)(v17 + 8) + 1;
  if ( a3 )
  {
    v10 = *a4;
    if ( v10 >= v9 )
    {
      v11 = sub_180007940(a3, v10, *(_QWORD *)v17);
      if ( v11 >= 0 )
      {
        *a4 = v12;
        if ( a2 )
        {
          v13 = 0LL;
          *a2 = hKey;
        }
        else
        {
          v13 = hKey;
        }
        if ( v13 )
          RegCloseKey(v13);
        return 0LL;
      }
      v8 = sub_180152BD4(
             retaddr,
             857LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v11,
             "RtlStringCchCopyW");
      goto LABEL_16;
    }
  }
  v15 = hKey;
  *a4 = v9;
  if ( v15 )
    RegCloseKey(v15);
  return 2147942522LL;
}
