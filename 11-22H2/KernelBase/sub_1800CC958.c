/*
 * XREFs of sub_1800CC958 @ 0x1800CC958
 * Callers:
 *     sub_1800E0EEC @ 0x1800E0EEC (sub_1800E0EEC.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_18005FDE8 @ 0x18005FDE8 (sub_18005FDE8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D831C @ 0x1800D831C (sub_1800D831C.c)
 *     sub_1800DF180 @ 0x1800DF180 (sub_1800DF180.c)
 *     sub_1800DFC64 @ 0x1800DFC64 (sub_1800DFC64.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E5454 @ 0x1800E5454 (sub_1800E5454.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800E6DB8 @ 0x1800E6DB8 (sub_1800E6DB8.c)
 */

__int64 __fastcall sub_1800CC958(int *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  const char *v4; // rbx
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  const char *v10; // rbx
  _DWORD *v11; // rax
  int v12; // ecx
  _BYTE v13[2]; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v14; // [rsp+B2h] [rbp-7Eh] BYREF
  _WORD v15[2]; // [rsp+B4h] [rbp-7Ch] BYREF
  int v16; // [rsp+B8h] [rbp-78h] BYREF
  int v17; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-70h] BYREF
  int v19; // [rsp+C8h] [rbp-68h] BYREF
  int v20; // [rsp+CCh] [rbp-64h] BYREF
  int v21; // [rsp+D0h] [rbp-60h] BYREF
  int v22; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v23; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v28; // [rsp+100h] [rbp-30h] BYREF
  __int64 v29; // [rsp+108h] [rbp-28h] BYREF
  __int64 v30; // [rsp+110h] [rbp-20h] BYREF
  char v31; // [rsp+118h] [rbp-18h]
  int v32; // [rsp+119h] [rbp-17h] BYREF
  char v33; // [rsp+11Dh] [rbp-13h]
  _BYTE v34[2043]; // [rsp+11Eh] [rbp-12h] BYREF
  _BYTE v35[7]; // [rsp+919h] [rbp+7E9h] BYREF
  int *v36; // [rsp+920h] [rbp+7F0h]
  _BYTE *v37; // [rsp+928h] [rbp+7F8h]
  _BYTE *v38; // [rsp+930h] [rbp+800h]

  if ( (unsigned __int8)sub_1800E5454(&unk_180384528) )
  {
    LOBYTE(v2) = 3;
    result = sub_1800DF180(v2, 12LL);
    if ( !(_BYTE)result )
      return result;
    v4 = (const char *)*((_QWORD *)a1 + 9);
    v30 = 0LL;
    v36 = &v32;
    v38 = v35;
    v37 = v34;
    v31 = 0;
    v32 = -2143256512;
    v33 = 0;
    if ( (unsigned __int8)sub_1800E5418(&unk_180384538)
      && v4
      && (a1[4] & 0x4000) != 0
      && (unsigned __int8)sub_1800E6030(v4, &v24) )
    {
      if ( (int)sub_1800E6DB8(v4, &v30) < 0 )
        v4 = "{}";
      else
        v4 = (char *)v36 + 5;
    }
    v5 = (_DWORD *)sub_1800DFC64();
    v8 = (__int64)v5;
    if ( *v5 > 3u )
    {
      if ( sub_18000AE20((__int64)v5, 12LL) )
      {
        v9 = a1[28];
        v18 = *(_QWORD *)(a1 + 25);
        v14 = *((_WORD *)a1 + 48);
        v25 = *((_QWORD *)a1 + 11);
        v19 = a1[20];
        v20 = a1[16];
        v27 = *((_QWORD *)a1 + 6);
        v15[0] = *((_WORD *)a1 + 21);
        v13[0] = *((_BYTE *)a1 + 40);
        v21 = a1[9];
        v28 = (__int64)(a1 + 5);
        v22 = a1[4];
        v29 = *((_QWORD *)a1 + 1);
        LODWORD(v23) = *a1;
        v16 = v9;
        v17 = a1[27];
        v26 = (__int64)v4;
        v24 = 50331648LL;
        sub_18005FDE8(
          v8,
          byte_1803475E4,
          v7,
          v8,
          (__int64)&v24,
          (__int64)&v23,
          (const CHAR **)&v29,
          (__int64)&v22,
          &v28,
          (__int64)&v21,
          (__int64)v13,
          (__int64)v15,
          (const CHAR **)&v27,
          (__int64)&v20,
          (const CHAR **)&v26,
          (__int64)&v19,
          (const CHAR **)&v25,
          (__int64)&v14,
          (__int64)&v18 + 4,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v16);
      }
    }
  }
  else
  {
    v10 = (const char *)*((_QWORD *)a1 + 9);
    v30 = 0LL;
    v36 = &v32;
    v38 = v35;
    v37 = v34;
    v31 = 0;
    v32 = -2143256512;
    v33 = 0;
    if ( (unsigned __int8)sub_1800E5418(&unk_180384538)
      && v10
      && (a1[4] & 0x4000) != 0
      && (unsigned __int8)sub_1800E6030(v10, &v24) )
    {
      if ( (int)sub_1800E6DB8(v10, &v30) < 0 )
        v10 = "{}";
      else
        v10 = (char *)v36 + 5;
    }
    v11 = (_DWORD *)sub_1800DFC64();
    v8 = (__int64)v11;
    if ( *v11 > 3u && sub_18000AE20((__int64)v11, 12LL) )
    {
      v22 = a1[27];
      v21 = a1[25];
      v12 = a1[28];
      v20 = a1[26];
      v15[0] = *((_WORD *)a1 + 48);
      v24 = *((_QWORD *)a1 + 11);
      v19 = a1[20];
      HIDWORD(v18) = a1[16];
      v28 = *((_QWORD *)a1 + 6);
      v14 = *((_WORD *)a1 + 21);
      v13[0] = *((_BYTE *)a1 + 40);
      LODWORD(v18) = a1[9];
      v27 = (__int64)(a1 + 5);
      v17 = a1[4];
      v26 = *((_QWORD *)a1 + 1);
      v16 = *a1;
      LODWORD(v23) = v12;
      v29 = (__int64)v10;
      v25 = 50331648LL;
      sub_18005FDE8(
        v8,
        (unsigned __int8 *)dword_18034889A,
        v7,
        v8,
        (__int64)&v25,
        (__int64)&v16,
        (const CHAR **)&v26,
        (__int64)&v17,
        &v27,
        (__int64)&v18,
        (__int64)v13,
        (__int64)&v14,
        (const CHAR **)&v28,
        (__int64)&v18 + 4,
        (const CHAR **)&v29,
        (__int64)&v19,
        (const CHAR **)&v24,
        (__int64)v15,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v23);
    }
  }
  return sub_1800D831C(&v30, v6, v7, v8);
}
