/*
 * XREFs of sub_180164620 @ 0x180164620
 * Callers:
 *     sub_180153B28 @ 0x180153B28 (sub_180153B28.c)
 *     sub_180154B14 @ 0x180154B14 (sub_180154B14.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     FindClose @ 0x18003E5C0 (FindClose.c)
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 */

__int64 __fastcall sub_180164620(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        DWORD (__fastcall *a5)(__int64 a1, const WCHAR *a2, _QWORD *a3, void *a4))
{
  DWORD (__fastcall *v6)(__int64, const WCHAR *, _QWORD *, void *); // rax
  unsigned int v7; // r14d
  _QWORD *v8; // rsi
  void *v9; // rbx
  void *v10; // rcx
  void *v11; // rdi
  PVOID P[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  int v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  DWORD (__fastcall *v18)(__int64, const WCHAR *, _QWORD *, void *); // [rsp+58h] [rbp-18h]
  DWORD (__fastcall *v19)(__int64, void *, _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-10h]
  __int64 (__fastcall *v20)(__int64, void *); // [rsp+68h] [rbp-8h]

  if ( (a2 & 0x30) == 0x20 )
    return 87LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v6 = a5;
  v16 = a3;
  *(_OWORD *)P = 0LL;
  if ( !a5 )
    v6 = sub_180163B80;
  v17 = a4;
  v18 = v6;
  v19 = sub_180163BD0;
  v20 = sub_180163B60;
  v7 = sub_180164178((_QWORD **)P, a1, a2);
  AppXFreeMemory_0(P[1]);
  v8 = P[0];
  while ( v8 )
  {
    v9 = (void *)v8[1];
    v10 = v8;
    v11 = (void *)v8[2];
    v8 = (_QWORD *)*v8;
    AppXFreeMemory_0(v10);
    FindClose(v9);
    AppXFreeMemory_0(v11);
  }
  return v7;
}
