/*
 * XREFs of sub_1800EE4BC @ 0x1800EE4BC
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800E8874 @ 0x1800E8874 (sub_1800E8874.c)
 *     sub_1800E88C8 @ 0x1800E88C8 (sub_1800E88C8.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 *     sub_1800EB1D8 @ 0x1800EB1D8 (sub_1800EB1D8.c)
 *     sub_1800EE25C @ 0x1800EE25C (sub_1800EE25C.c)
 *     sub_1800F1238 @ 0x1800F1238 (sub_1800F1238.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_1800EE4BC(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  HKEY v11; // rbx
  int v12; // eax
  _DWORD *v13; // rax
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  void *Src; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = -1;
  if ( (a3 & 1) != 0 )
  {
    hKey = 0LL;
    sub_18001AA0C(&hKey, 0LL);
    v7 = sub_1800F1238(*(HKEY *)(a1 + 1376));
    v9 = v7;
    if ( v7 < 0 )
    {
      sub_180013598((int)retaddr, 952, (int)"FC\\fc_registry_store.h", v7);
      sub_180013598((int)retaddr, 639, (int)"FC\\fc_registry_store.h", v9);
      if ( hKey )
        RegCloseKey(hKey);
      return v9;
    }
    v11 = hKey;
    v14 = 0LL;
    LODWORD(v15) = 0;
    Src = 0LL;
    v17 = 0;
    if ( hKey )
      sub_1800EE25C(v8, hKey, a2);
    sub_1800EACFC(&Src);
    if ( v11 )
      RegCloseKey(v11);
  }
  if ( *(_QWORD *)(a1 + 736) )
  {
    v14 = 0LL;
    v15 = 0LL;
    Src = 0LL;
    v12 = sub_1800EB1D8(a1 + 624, (__int64)&v14, (__int64)&hKey);
    if ( v12 >= 0 )
    {
      v13 = sub_1800E8874((__int64)&v14, a2);
      if ( v13 )
        *a4 = v13[1];
    }
    else
    {
      sub_180015C60((int)retaddr, 660, (int)"FC\\fc_registry_store.h", v12);
    }
    sub_1800E5834((__int64)&v14);
  }
  return 0LL;
}
