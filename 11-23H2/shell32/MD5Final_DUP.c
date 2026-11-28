/*
 * XREFs of MD5Final_DUP @ 0x1806BC3FC
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1801E4646 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     MD5Update_DUP @ 0x1801E472E (MD5Update_DUP.c)
 *     MD5_Transform @ 0x1806BC510 (MD5_Transform.c)
 */

char __fastcall MD5Final_DUP(unsigned int *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // edx
  unsigned int v4; // r8d
  unsigned int v5; // edi
  int *v6; // r9
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // edx
  char *v11; // rdx
  __int64 v12; // r8
  char v13; // al
  __int64 v14; // rcx
  char result; // al
  _BYTE v16[56]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-20h]
  unsigned int v18; // [rsp+5Ch] [rbp-1Ch]

  v1 = a1[1];
  v17 = *a1;
  v3 = (v17 >> 3) & 0x3F;
  v18 = v1;
  v4 = 56 - v3;
  if ( v3 >= 0x38 )
    v4 = 120 - v3;
  MD5Update_DUP(a1, byte_18079C1A0, v4);
  v5 = 2;
  v6 = (int *)v16;
  LODWORD(v7) = 2;
  v8 = 14LL;
  do
  {
    v9 = (unsigned int)(v7 - 2);
    v10 = (*((unsigned __int8 *)a1 + (unsigned int)(v7 - 1) + 24) | ((*((unsigned __int8 *)a1 + (unsigned int)v7 + 24) | (*((unsigned __int8 *)a1 + (unsigned int)(v7 + 1) + 24) << 8)) << 8)) << 8;
    v7 = (unsigned int)(v7 + 4);
    *v6++ = *((unsigned __int8 *)a1 + v9 + 24) | v10;
    --v8;
  }
  while ( v8 );
  MD5_Transform(a1 + 2, v16, v7, v6);
  v11 = (char *)a1 + 9;
  v12 = 4LL;
  do
  {
    *((_BYTE *)a1 + v5 + 86) = *(v11 - 1);
    v13 = *v11;
    v11 += 4;
    *((_BYTE *)a1 + v5 + 87) = v13;
    *((_BYTE *)a1 + v5 + 88) = *(v11 - 3);
    v14 = v5 + 1;
    result = *(v11 - 2);
    v5 += 4;
    *((_BYTE *)a1 + v14 + 88) = result;
    --v12;
  }
  while ( v12 );
  return result;
}
