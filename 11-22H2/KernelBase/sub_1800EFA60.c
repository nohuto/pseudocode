/*
 * XREFs of sub_1800EFA60 @ 0x1800EFA60
 * Callers:
 *     sub_1800F10E4 @ 0x1800F10E4 (sub_1800F10E4.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800EFFE0 @ 0x1800EFFE0 (sub_1800EFFE0.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_1800EFA60(unsigned __int64 a1, size_t *a2, __int64 a3)
{
  __int64 v3; // rdi
  int v7; // edx
  unsigned int v8; // ebx
  size_t v10; // rbx
  unsigned __int64 v11; // r8
  char v12; // al
  int v13; // r10d
  int v14; // ecx
  unsigned __int8 *v15; // r9
  unsigned __int8 *v16; // rdx
  int v17; // eax
  int v18; // edx
  unsigned int v19; // ecx
  int v20; // eax
  size_t i; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3 + 8;
  sub_1800E5834(a3 + 8);
  if ( a1 <= 0xD )
  {
    v7 = 355;
LABEL_3:
    v8 = -2147024774;
LABEL_4:
    sub_180013598((int)retaddr, v7, (int)"FC\\fc_utilities.h", v8);
    return v8;
  }
  v10 = *a2;
  if ( a1 != *a2 + 13 )
  {
    v7 = 363;
    goto LABEL_3;
  }
  v11 = (unsigned __int64)a2 + v10 + 8;
  v12 = *(_BYTE *)(v11 + 4);
  *(_BYTE *)(a3 + 4) = v12;
  if ( v12 )
  {
    v8 = -2147023267;
    v7 = 370;
    goto LABEL_4;
  }
  v13 = *(_DWORD *)v11;
  v14 = 0;
  *(_DWORD *)a3 = *(_DWORD *)v11;
  v15 = (unsigned __int8 *)(a2 + 1);
  v16 = (unsigned __int8 *)(a2 + 1);
  if ( (unsigned __int64)(a2 + 1) >= v11 )
  {
    v18 = 0;
  }
  else
  {
    do
    {
      v17 = *v16++;
      v14 = v17 + 31 * v14;
    }
    while ( (unsigned __int64)v16 < v11 );
    v18 = v14;
    do
    {
      v19 = (((v14 << 13) ^ (unsigned int)v14) >> 17) ^ (v14 << 13) ^ v14;
      v14 = (32 * v19) ^ v19;
      v20 = *v15++;
      v18 ^= v14 ^ v20;
    }
    while ( (unsigned __int64)v15 < v11 );
  }
  if ( v13 != v18 )
  {
    v8 = -2147024883;
    v7 = 376;
    goto LABEL_4;
  }
  if ( v10 > *(_QWORD *)(v3 + 8) && !(unsigned __int8)sub_1800EFFE0(v3, v10) )
  {
    v8 = -2147024882;
    v7 = 379;
    goto LABEL_4;
  }
  for ( i = *(_QWORD *)(v3 + 16); i < v10; ++i )
    *(_BYTE *)(i + *(_QWORD *)v3) = 0;
  *(_QWORD *)(v3 + 16) = v10;
  memcpy(*(void **)v3, a2 + 1, v10);
  return 0LL;
}
