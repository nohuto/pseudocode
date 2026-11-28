/*
 * XREFs of sub_1800B62B0 @ 0x1800B62B0
 * Callers:
 *     sub_1800B62A0 @ 0x1800B62A0 (sub_1800B62A0.c)
 * Callees:
 *     sub_180137E68 @ 0x180137E68 (sub_180137E68.c)
 */

__int64 __fastcall sub_1800B62B0(__int64 a1, int *a2)
{
  __int64 result; // rax
  int v3; // [rsp+B8h] [rbp-80h] BYREF
  int v4; // [rsp+BCh] [rbp-7Ch] BYREF
  int v5; // [rsp+C0h] [rbp-78h] BYREF
  int v6; // [rsp+C4h] [rbp-74h] BYREF
  int v7; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v8; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v9; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v10; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v11; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v12; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v14; // [rsp+100h] [rbp-38h] BYREF
  __int64 v15; // [rsp+108h] [rbp-30h] BYREF
  __int64 v16; // [rsp+110h] [rbp-28h] BYREF
  __int64 v17; // [rsp+118h] [rbp-20h] BYREF
  __int64 v18; // [rsp+138h] [rbp+0h] BYREF
  int v19; // [rsp+148h] [rbp+10h] BYREF
  int v20; // [rsp+150h] [rbp+18h] BYREF

  v18 = a1;
  if ( (unsigned int)dword_180380258 > 2 )
  {
    v8 = *((_QWORD *)a2 + 6);
    LODWORD(v18) = a2[17];
    v19 = a2[4];
    v9 = *((_QWORD *)a2 + 15);
    v10 = *((_QWORD *)a2 + 14);
    v20 = a2[26];
    v11 = *((_QWORD *)a2 + 12);
    v12 = *((_QWORD *)a2 + 11);
    v3 = a2[20];
    v13 = *((_QWORD *)a2 + 9);
    v4 = a2[8];
    v14 = *((_QWORD *)a2 + 3);
    v5 = *a2;
    v15 = *((_QWORD *)a2 + 16);
    v6 = a2[16];
    v16 = *((_QWORD *)a2 + 7);
    v7 = a2[2];
    v17 = 0x1000000LL;
    return sub_180137E68(
             (int)&dword_180380258,
             (int)&dword_180344A9F,
             0,
             (__int64)&v17,
             (__int64)&v7,
             (__int64)&v16,
             (__int64)&v6,
             (__int64)&v15,
             (__int64)&v5,
             (__int64)&v14,
             (__int64)&v4,
             (__int64)&v13,
             (__int64)&v3,
             (__int64)&v12,
             (__int64)&v11,
             (__int64)&v20,
             (__int64)&v10,
             (__int64)&v9,
             (__int64)&v19,
             (__int64)&v18,
             (__int64)&v8);
  }
  return result;
}
