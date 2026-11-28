/*
 * XREFs of sub_1800DF548 @ 0x1800DF548
 * Callers:
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800DFD0C @ 0x1800DFD0C (sub_1800DFD0C.c)
 *     sub_1800DFF3C @ 0x1800DFF3C (sub_1800DFF3C.c)
 *     sub_1800E45FC @ 0x1800E45FC (sub_1800E45FC.c)
 * Callees:
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCreateKeyExW @ 0x18002C780 (RegCreateKeyExW.c)
 *     RegOpenKeyExW @ 0x18002FA60 (RegOpenKeyExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_18007FF2C @ 0x18007FF2C (sub_18007FF2C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D8668 @ 0x1800D8668 (sub_1800D8668.c)
 *     sub_1800D924C @ 0x1800D924C (sub_1800D924C.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall sub_1800DF548(__int64 a1, __int64 a2, unsigned int a3, _OWORD *a4, int a5)
{
  int v9; // eax
  __int64 v10; // rax
  HKEY v11; // rcx
  LSTATUS Key; // eax
  __int128 v13; // xmm0
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h]
  WCHAR SubKey[80]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+158h] [rbp+58h]

  *(_OWORD *)hKey = *a4;
  if ( a3 != *(_DWORD *)(a1 + 24) || hKey[0] != *(HKEY *)(a1 + 28) || hKey[1] != *(HKEY *)(a1 + 36) )
  {
LABEL_8:
    v9 = sub_1800437B4(SubKey, 80LL, (__int64)L"%d\\", a3);
    if ( v9 < 0 )
      sub_180151A94(
        retaddr,
        316LL,
        "mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
        (unsigned int)v9);
    v10 = -1LL;
    do
      ++v10;
    while ( SubKey[v10] );
    if ( !(unsigned int)sub_18007FF2C((__int64)a4, &SubKey[v10], 80 - (int)v10) )
      sub_180138884(retaddr, 318LL, "mincore\\testinproduction\\include\\tip_storage_durable_registry.h");
    if ( sub_1800D924C(a1) )
    {
      hKey[0] = 0LL;
      sub_18001AA0C(hKey, 0LL);
      v11 = *(HKEY *)(a1 + 8);
      if ( a5 == 1 )
        Key = RegCreateKeyExW(v11, SubKey, 0, 0LL, 0, 0x3001Fu, 0LL, hKey, 0LL);
      else
        Key = RegOpenKeyExW(v11, SubKey, 0, 0x3001Fu, hKey);
      if ( !Key )
      {
        v13 = *a4;
        *(HKEY *)a2 = hKey[0];
        *(_OWORD *)(a2 + 12) = v13;
        *(_DWORD *)(a2 + 8) = a3;
LABEL_21:
        *(_QWORD *)(a2 + 32) = a1;
        return a2;
      }
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
    *(_OWORD *)(a2 + 12) = 0LL;
    goto LABEL_21;
  }
  sub_18006D300((_RTL_SRWLOCK *)a1, (_RTL_SRWLOCK **)hKey);
  v16 = *a4;
  if ( a3 != *(_DWORD *)(a1 + 24) || v16 != *(_OWORD *)(a1 + 28) )
  {
    sub_180068324((_RTL_SRWLOCK **)hKey);
    goto LABEL_8;
  }
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  *(_OWORD *)(a2 + 12) = 0LL;
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 48);
  sub_1800D8668(a2, a1 + 16);
  sub_180068324((_RTL_SRWLOCK **)hKey);
  return a2;
}
