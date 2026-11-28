/*
 * XREFs of rijndaelDecrypt256 @ 0x1C006DD80
 * Callers:
 *     EfsAesDec_RSA32K @ 0x1C006B780 (EfsAesDec_RSA32K.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

__int64 __fastcall rijndaelDecrypt256(_DWORD *a1, int *a2, char *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v5; // rdi
  unsigned int v7; // r11d
  unsigned int v8; // ecx
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // edx
  signed __int64 v14; // r10
  signed __int64 v15; // r9
  __int64 v16; // r11
  __int64 i; // r8
  __int64 j; // r8
  __int64 result; // rax
  int v20; // [rsp+0h] [rbp-30h]
  unsigned int v21; // [rsp+4h] [rbp-2Ch]
  unsigned int v22; // [rsp+8h] [rbp-28h]
  unsigned int v23; // [rsp+Ch] [rbp-24h]
  int v24; // [rsp+10h] [rbp-20h] BYREF
  int v25; // [rsp+14h] [rbp-1Ch]
  int v26; // [rsp+18h] [rbp-18h]
  int v27; // [rsp+1Ch] [rbp-14h]

  v3 = a1[1] ^ *((_DWORD *)a3 + 57);
  v5 = (unsigned int)(*a1 ^ *((_DWORD *)a3 + 56));
  v7 = a1[2] ^ *((_DWORD *)a3 + 58);
  v8 = a1[3] ^ *((_DWORD *)a3 + 59);
  v10 = T8[(unsigned __int64)v3 >> 24];
  v23 = v8;
  v11 = T6[BYTE1(v8)] ^ v10;
  v21 = v3;
  v22 = v7;
  v12 = T5[(unsigned __int8)v5] ^ T7[BYTE2(v7)] ^ v11;
  v20 = v5;
  v13 = T8[(unsigned __int64)v7 >> 24] ^ T7[BYTE2(v8)];
  v24 = v12;
  v25 = T5[(unsigned __int8)v3] ^ T6[BYTE1(v5)] ^ v13;
  v26 = T5[(unsigned __int8)v7] ^ T7[BYTE2(v5)] ^ T8[(unsigned __int64)v8 >> 24] ^ T6[BYTE1(v3)];
  v14 = a3 - (char *)&v24;
  v27 = T5[(unsigned __int8)v8] ^ T8[v5 >> 24] ^ T6[BYTE1(v7)] ^ T7[BYTE2(v3)];
  v15 = v14 + 208;
  v16 = 12LL;
  do
  {
    for ( i = 0LL; i < 16; i += 4LL )
      *(int *)((char *)&v20 + i) = *(int *)((char *)&v24 + i) ^ *(int *)((char *)&v24 + i + v15);
    v15 -= 16LL;
    v24 = T8[HIBYTE(v21)] ^ T7[BYTE2(v22)] ^ T6[BYTE1(v23)] ^ T5[(unsigned __int8)v20];
    v25 = T8[HIBYTE(v22)] ^ T7[BYTE2(v23)] ^ T6[BYTE1(v20)] ^ T5[(unsigned __int8)v21];
    v26 = T8[HIBYTE(v23)] ^ T7[BYTE2(v20)] ^ T6[BYTE1(v21)] ^ T5[(unsigned __int8)v22];
    v27 = T8[HIBYTE(v20)] ^ T7[BYTE2(v21)] ^ T6[BYTE1(v22)] ^ T5[(unsigned __int8)v23];
    --v16;
  }
  while ( v16 );
  for ( j = 0LL; j < 16; j += 4LL )
    *(int *)((char *)&v20 + j) = *(int *)((char *)&v24 + j) ^ *(int *)((char *)&v24 + j + v14 + 16);
  LOBYTE(v24) = S5[(unsigned __int8)v20];
  BYTE1(v24) = S5[BYTE1(v23)];
  BYTE2(v24) = S5[BYTE2(v22)];
  HIBYTE(v24) = S5[HIBYTE(v21)];
  LOBYTE(v25) = S5[(unsigned __int8)v21];
  BYTE1(v25) = S5[BYTE1(v20)];
  BYTE2(v25) = S5[BYTE2(v23)];
  HIBYTE(v25) = S5[HIBYTE(v22)];
  LOBYTE(v26) = S5[(unsigned __int8)v22];
  BYTE1(v26) = S5[BYTE1(v21)];
  BYTE2(v26) = S5[BYTE2(v20)];
  HIBYTE(v26) = S5[HIBYTE(v23)];
  LOBYTE(v27) = S5[(unsigned __int8)v23];
  BYTE1(v27) = S5[BYTE1(v22)];
  BYTE2(v27) = S5[BYTE2(v21)];
  HIBYTE(v27) = S5[HIBYTE(v20)];
  *a2 = v24 ^ *(_DWORD *)a3;
  a2[1] = v25 ^ *((_DWORD *)a3 + 1);
  a2[2] = v26 ^ *((_DWORD *)a3 + 2);
  result = (unsigned int)v27 ^ *((_DWORD *)a3 + 3);
  a2[3] = result;
  return result;
}
