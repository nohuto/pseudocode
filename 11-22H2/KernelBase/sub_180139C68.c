/*
 * XREFs of sub_180139C68 @ 0x180139C68
 * Callers:
 *     sub_180138ED0 @ 0x180138ED0 (sub_180138ED0.c)
 * Callees:
 *     sub_180137E68 @ 0x180137E68 (sub_180137E68.c)
 */

ULONG __fastcall sub_180139C68(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rcx
  ULONG result; // eax
  int v6; // [rsp+B8h] [rbp-80h] BYREF
  int v7; // [rsp+BCh] [rbp-7Ch] BYREF
  int v8; // [rsp+C0h] [rbp-78h] BYREF
  int v9; // [rsp+C4h] [rbp-74h] BYREF
  int v10; // [rsp+C8h] [rbp-70h] BYREF
  const CHAR *v11; // [rsp+D0h] [rbp-68h] BYREF
  const WCHAR *v12; // [rsp+D8h] [rbp-60h] BYREF
  const CHAR *v13; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v14; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v15; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v16; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v17; // [rsp+100h] [rbp-38h] BYREF
  __int64 v18; // [rsp+108h] [rbp-30h] BYREF
  __int64 v19; // [rsp+110h] [rbp-28h] BYREF
  __int64 v20; // [rsp+118h] [rbp-20h] BYREF
  int v21; // [rsp+138h] [rbp+0h] BYREF
  int v22; // [rsp+148h] [rbp+10h] BYREF
  int v23; // [rsp+150h] [rbp+18h] BYREF

  v4 = *(_DWORD **)(a1 + 8);
  if ( *v4 > 2u )
  {
    v11 = (const CHAR *)*((_QWORD *)a2 + 6);
    v21 = a2[17];
    v22 = a2[4];
    v12 = (const WCHAR *)*((_QWORD *)a2 + 15);
    v13 = (const CHAR *)*((_QWORD *)a2 + 14);
    v23 = a2[26];
    v14 = *((_QWORD *)a2 + 12);
    v15 = *((_QWORD *)a2 + 11);
    v6 = a2[20];
    v16 = *((_QWORD *)a2 + 9);
    v7 = a2[8];
    v17 = *((_QWORD *)a2 + 3);
    v8 = *a2;
    v18 = *((_QWORD *)a2 + 16);
    v9 = a2[16];
    v19 = *((_QWORD *)a2 + 7);
    v10 = a2[2];
    v20 = 0x1000000LL;
    return sub_180137E68(
             (__int64)v4,
             (unsigned __int8 *)dword_180344856,
             0LL,
             a4,
             (__int64)&v20,
             (__int64)&v10,
             (const CHAR **)&v19,
             (__int64)&v9,
             (const CHAR **)&v18,
             (__int64)&v8,
             (const WCHAR **)&v17,
             (__int64)&v7,
             (const CHAR **)&v16,
             (__int64)&v6,
             (const CHAR **)&v15,
             (const WCHAR **)&v14,
             (__int64)&v23,
             &v13,
             &v12,
             (__int64)&v22,
             (__int64)&v21,
             &v11);
  }
  return result;
}
