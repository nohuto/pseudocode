/*
 * XREFs of sub_1407086B8
 * Callers:
 *     WbReEncryptWarbirdEncryptionSegment
 * Callees:
 *     sub_140707A64
 *     sub_140707CE4
 *     sub_1407087D0
 *     sub_1407EA828
 */

__int64 __fastcall sub_1407086B8(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // esi
  unsigned int v4; // r8d
  unsigned int v5; // edx
  void *v7; // rsi
  int v8; // edi
  __int64 v9; // rax
  unsigned int v10; // r10d
  unsigned int v11; // r9d
  int v13; // [rsp+38h] [rbp-40h]
  unsigned __int8 v14; // [rsp+80h] [rbp+8h] BYREF
  char *v15; // [rsp+88h] [rbp+10h] BYREF
  PMDL Mdl; // [rsp+90h] [rbp+18h] BYREF

  v2 = a2[1];
  v4 = *a2;
  v5 = a2[2];
  v15 = 0LL;
  v7 = (void *)(*(_QWORD *)(a1 + 32) + (v2 & 0xFFFFFFF));
  Mdl = 0LL;
  v8 = sub_140707A64(v7, v5 & 0xFFFFFFF, (v4 & 2) == 0);
  if ( v8 >= 0 )
  {
    v8 = sub_1407087D0(v7, a2[2] & 0xFFFFFFF, (*a2 & 2) == 0, &Mdl, &v15);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 56);
      v10 = a2[1] & 0xFFFFFFF;
      v11 = a2[2] & 0xFFFFFFF;
      v14 = 0;
      v8 = sub_140707CE4(1, (char *)v7, v15, v11, (__int64 *)(v9 + 72), v10, (__int128 *)(v9 + 80), v13, &v14);
      if ( v8 >= 0 )
      {
        *a2 = *a2 & 0xFFFFFC03 | (4 * v14);
      }
    }
  }
  sub_1407EA828(Mdl);
  return (unsigned int)v8;
}
