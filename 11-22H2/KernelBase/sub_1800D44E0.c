/*
 * XREFs of sub_1800D44E0 @ 0x1800D44E0
 * Callers:
 *     sub_1800E0EEC @ 0x1800E0EEC (sub_1800E0EEC.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_18005FDE8 @ 0x18005FDE8 (sub_18005FDE8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D4800 @ 0x1800D4800 (sub_1800D4800.c)
 *     sub_1800D831C @ 0x1800D831C (sub_1800D831C.c)
 *     sub_1800DF180 @ 0x1800DF180 (sub_1800DF180.c)
 *     sub_1800DFC64 @ 0x1800DFC64 (sub_1800DFC64.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E5454 @ 0x1800E5454 (sub_1800E5454.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800E6DB8 @ 0x1800E6DB8 (sub_1800E6DB8.c)
 */

__int64 __fastcall sub_1800D44E0(int *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  const char *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // rbx
  _DWORD *v9; // rax
  int v10; // ecx
  char v11; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v12; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v13; // [rsp+B4h] [rbp-7Ch] BYREF
  int v14; // [rsp+B8h] [rbp-78h] BYREF
  int v15; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v16; // [rsp+C0h] [rbp-70h] BYREF
  int v17; // [rsp+C8h] [rbp-68h] BYREF
  int v18; // [rsp+CCh] [rbp-64h] BYREF
  int v19; // [rsp+D0h] [rbp-60h] BYREF
  int v20; // [rsp+D4h] [rbp-5Ch] BYREF
  int v21; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  __int64 v27; // [rsp+108h] [rbp-28h] BYREF
  __int64 v28; // [rsp+110h] [rbp-20h] BYREF
  char v29; // [rsp+118h] [rbp-18h]
  int v30; // [rsp+119h] [rbp-17h] BYREF
  char v31; // [rsp+11Dh] [rbp-13h]
  _BYTE v32[2043]; // [rsp+11Eh] [rbp-12h] BYREF
  _BYTE v33[7]; // [rsp+919h] [rbp+7E9h] BYREF
  int *v34; // [rsp+920h] [rbp+7F0h]
  _BYTE *v35; // [rsp+928h] [rbp+7F8h]
  _BYTE *v36; // [rsp+930h] [rbp+800h]

  if ( (unsigned __int8)sub_1800E5454(&unk_180384528) )
  {
    LOBYTE(v2) = 5;
    result = sub_1800DF180(v2, 0x40000000000CLL);
    if ( !(_BYTE)result )
      return result;
    v4 = (const char *)*((_QWORD *)a1 + 9);
    v28 = 0LL;
    v34 = &v30;
    v36 = v33;
    v35 = v32;
    v29 = 0;
    v30 = -2143256512;
    v31 = 0;
    if ( (unsigned __int8)sub_1800E5418(&unk_180384538)
      && v4
      && (a1[4] & 0x4000) != 0
      && (unsigned __int8)sub_1800E6030(v4, &v22) )
    {
      if ( (int)sub_1800E6DB8(v4, &v28) < 0 )
        v4 = "{}";
      else
        v4 = (char *)v34 + 5;
    }
    sub_1800D4800(a1, v4);
  }
  else
  {
    v8 = (const char *)*((_QWORD *)a1 + 9);
    v28 = 0LL;
    v34 = &v30;
    v36 = v33;
    v35 = v32;
    v29 = 0;
    v30 = -2143256512;
    v31 = 0;
    if ( (unsigned __int8)sub_1800E5418(&unk_180384538)
      && v8
      && (a1[4] & 0x4000) != 0
      && (unsigned __int8)sub_1800E6030(v8, &v22) )
    {
      if ( (int)sub_1800E6DB8(v8, &v28) < 0 )
        v8 = "{}";
      else
        v8 = (char *)v34 + 5;
    }
    v9 = (_DWORD *)sub_1800DFC64();
    v7 = (__int64)v9;
    if ( *v9 > 5u && sub_18000AE20((__int64)v9, 0x40000000000CLL) )
    {
      v15 = a1[27];
      v10 = a1[28];
      v16 = *(_QWORD *)(a1 + 25);
      v12 = *((_WORD *)a1 + 48);
      v23 = *((_QWORD *)a1 + 11);
      v17 = a1[20];
      v18 = a1[16];
      v25 = *((_QWORD *)a1 + 6);
      v13 = *((_WORD *)a1 + 21);
      v11 = *((_BYTE *)a1 + 40);
      v19 = a1[9];
      v26 = (__int64)(a1 + 5);
      v20 = a1[4];
      v27 = *((_QWORD *)a1 + 1);
      v21 = *a1;
      v14 = v10;
      v24 = (__int64)v8;
      v22 = 50331648LL;
      sub_18005FDE8(
        v7,
        (unsigned __int8 *)dword_180349E6F,
        v6,
        v7,
        (__int64)&v22,
        (__int64)&v21,
        (const CHAR **)&v27,
        (__int64)&v20,
        &v26,
        (__int64)&v19,
        (__int64)&v11,
        (__int64)&v13,
        (const CHAR **)&v25,
        (__int64)&v18,
        (const CHAR **)&v24,
        (__int64)&v17,
        (const CHAR **)&v23,
        (__int64)&v12,
        (__int64)&v16 + 4,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14);
    }
  }
  return sub_1800D831C(&v28, v5, v6, v7);
}
