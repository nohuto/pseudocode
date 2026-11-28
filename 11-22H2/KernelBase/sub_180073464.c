/*
 * XREFs of sub_180073464 @ 0x180073464
 * Callers:
 *     sub_180073AF0 @ 0x180073AF0 (sub_180073AF0.c)
 * Callees:
 *     sub_18004347C @ 0x18004347C (sub_18004347C.c)
 *     sub_1800735E0 @ 0x1800735E0 (sub_1800735E0.c)
 *     sub_180073600 @ 0x180073600 (sub_180073600.c)
 *     sub_180073ED8 @ 0x180073ED8 (sub_180073ED8.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6758 @ 0x1800B6758 (sub_1800B6758.c)
 *     sub_1800B67E4 @ 0x1800B67E4 (sub_1800B67E4.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 */

__int64 __fastcall sub_180073464(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r15
  unsigned __int64 v6; // rdi
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 result; // rax
  char v12; // bl
  int v13; // r9d
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  __int128 v19; // [rsp+40h] [rbp-C0h]
  char v20[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+68h] [rbp-98h] BYREF
  __int128 v22; // [rsp+70h] [rbp-90h]
  _BYTE *v23; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall ***v24)(); // [rsp+D0h] [rbp-30h]
  int v25; // [rsp+D8h] [rbp-28h] BYREF
  int v26; // [rsp+DCh] [rbp-24h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v29[24]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v30; // [rsp+108h] [rbp+8h]
  int v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+120h] [rbp+20h]
  char v33; // [rsp+128h] [rbp+28h]
  char v34; // [rsp+129h] [rbp+29h]
  _BYTE v35[4096]; // [rsp+130h] [rbp+30h] BYREF

  v3 = 0LL;
  v4 = a1 + 8 * a2;
  v28 = 0LL;
  v6 = a1;
  while ( 1 )
  {
    sub_18004347C(
      (__int64)v29,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v25 = 4096;
    v9 = (unsigned int)sub_1800B6758(v6, v7, v8, (unsigned int)&v26, (__int64)v35, (__int64)&v25);
    sub_1800735E0(v9);
    if ( (_DWORD)v9 )
    {
      v10 = 0;
      v26 = 0;
      v25 = 0;
    }
    else
    {
      v10 = v25;
    }
    result = sub_180073600(v29, v35, v10, 4096LL);
    if ( v34 )
      break;
    v27 = 0LL;
    *(_QWORD *)&v19 = &v27;
    *((_QWORD *)&v19 + 1) = &v28;
    v21 = off_1801B6598;
    v24 = &v21;
    v22 = v19;
    v23 = v29;
    v12 = sub_180073ED8(a3, v20);
    if ( v33 )
    {
      result = sub_1800B67E4(v6, v30, v31 - (int)v30, v13, v17, v26, 1);
      if ( (_DWORD)result == -1073741823 )
      {
        ++v3;
        v12 = 0;
        goto LABEL_7;
      }
      if ( (_DWORD)result )
        sub_1800B67E4(v6, v30, v31 - v30, v15, v18, 0, 0);
    }
    result = v27;
    v6 += 8LL;
    v28 = v27;
LABEL_7:
    v14 = v32;
    v32 = 0LL;
    if ( v14 )
      result = sub_18008A718();
    if ( v12 || v6 >= v4 || v3 >= 0x32 )
      return result;
  }
  v16 = v32;
  v32 = 0LL;
  if ( v16 )
    return sub_18008A718();
  return result;
}
