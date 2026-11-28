/*
 * XREFs of sub_1800F1A40 @ 0x1800F1A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800EAF48 @ 0x1800EAF48 (sub_1800EAF48.c)
 *     sub_1800EE448 @ 0x1800EE448 (sub_1800EE448.c)
 *     sub_1800F0750 @ 0x1800F0750 (sub_1800F0750.c)
 *     memcmp @ 0x1800F32CB (memcmp.c)
 */

__int64 __fastcall sub_1800F1A40(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        char a4,
        void *Buf2,
        unsigned __int16 a6,
        const CHAR *a7,
        unsigned __int16 a8)
{
  char v8; // r12
  char v9; // r14
  unsigned __int64 v11; // rbx
  const CHAR *v12; // rax
  unsigned __int64 *v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-B8h] BYREF
  const CHAR *v17; // [rsp+50h] [rbp-B0h]
  _BYTE *v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  char v20[304]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21[128]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v22; // [rsp+5A0h] [rbp+4A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+5E8h] [rbp+4E8h]

  v8 = a4 & 1;
  v9 = 0;
  v18 = a2;
  v19 = a1;
  v17 = a7;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 == a6 && !memcmp(a3, Buf2, a6) )
    v9 = 1;
  v15 = v21;
  v16 = &v22;
  v14[0] = (unsigned __int64 *)&v15;
  v14[1] = (unsigned __int64 *)&v16;
  sub_1800EAF48(v14, a3, v11);
  if ( !v9 && a6 )
  {
    if ( v11 )
      sub_1800EAF48(v14, "<", 0xFFFFFFFFFFFFFFFFuLL);
    sub_1800EAF48(v14, (const CHAR *)Buf2, a6);
    if ( v11 )
      sub_1800EAF48(v14, ">", 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( v8 )
    sub_1800EAF48(v14, "[*]", 0xFFFFFFFFFFFFFFFFuLL);
  if ( a8 )
  {
    sub_1800EAF48(v14, ": ", 0xFFFFFFFFFFFFFFFFuLL);
    sub_1800EAF48(v14, v17, a8);
  }
  sub_1800EAF48(v14, pszBase, 1uLL);
  if ( v15 < v21 || v15 >= v16 )
  {
    sub_180013598((int)retaddr, 299, (int)"FC\\tip\\tson_to_json.h", -2147483637);
    return 2147483659LL;
  }
  else
  {
    v20[0] = 0;
    v12 = sub_1800EE448((__int64)v21, v20, v18, "_t", 3uLL);
    return sub_1800F0750(v19, (__int64)v12, 0LL, (__int64)v21);
  }
}
