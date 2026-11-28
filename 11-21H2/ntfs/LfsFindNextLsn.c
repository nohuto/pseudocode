/*
 * XREFs of LfsFindNextLsn @ 0x1C029565C
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C029546C (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C019EEBC (LfsPinOrMapData.c)
 *     LfsLsnFinalOffset @ 0x1C01B39E0 (LfsLsnFinalOffset.c)
 *     LfsNextLogPageOffset @ 0x1C01B5724 (LfsNextLogPageOffset.c)
 */

char __fastcall LfsFindNextLsn(__int64 a1, __int64 a2, signed __int64 *a3, _DWORD *a4)
{
  char v7; // r14
  unsigned __int64 v8; // rdi
  LARGE_INTEGER v9; // rbx
  LARGE_INTEGER v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-88h]
  char v16[8]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER v17; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  _QWORD *v20; // [rsp+70h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-30h]

  v17.QuadPart = 0LL;
  v20 = 0LL;
  Bcb = 0LL;
  v7 = 0;
  v8 = *(_QWORD *)a2;
  v18 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v9.QuadPart = v18;
  LfsLsnFinalOffset(a1, v8, *(_DWORD *)(a2 + 24), (unsigned __int64 *)&v17.QuadPart);
  v10 = v17;
  v17.LowPart &= *(_DWORD *)(a1 + 48);
  v11 = v8 >> *(_DWORD *)(a1 + 124);
  v21 = v11;
  if ( v10.QuadPart <= v9.QuadPart )
    v21 = ++v11;
  LOBYTE(v15) = 0;
  LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 0, v15, 0, v16, (PVOID *)&v20, &Bcb, a4);
  if ( *(_QWORD *)a2 == v20[1] )
  {
    v16[0] = 0;
    LfsNextLogPageOffset(a1, v17.QuadPart, (signed __int64 *)&v17, v16);
    v12 = v17.QuadPart + *(unsigned int *)(a1 + 80);
    v18 = v12;
    if ( v16[0] )
      v21 = ++v11;
  }
  else
  {
    v18 = v10.QuadPart + 7;
    LODWORD(v18) = (v10.LowPart + 7) & 0xFFFFFFF8;
    v12 = v18;
  }
  v13 = (v11 << *(_DWORD *)(a1 + 124)) + (v12 >> 3);
  *a3 = v13;
  if ( v13 >= *(_QWORD *)(a1 + 264) && v13 <= **(_QWORD **)(a1 + 200) )
    v7 = 1;
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
