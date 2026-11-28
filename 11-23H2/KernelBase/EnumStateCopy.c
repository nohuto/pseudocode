/*
 * XREFs of EnumStateCopy @ 0x18017C040
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     EnumTableGetNextEnum @ 0x18017C6E8 (EnumTableGetNextEnum.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall EnumStateCopy(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r15
  int v3; // r14d
  int v5; // r8d
  int v7; // eax
  void *v8; // r8
  _QWORD *v9; // rdi
  void *v10; // r8
  __int64 v11; // rdx
  const void **v12; // r13
  _OWORD *v13; // rcx
  _OWORD *v14; // rax
  __int64 v15; // r8
  __int128 v16; // xmm1
  _QWORD *v17; // r8
  _OWORD *v18; // rcx
  _OWORD *v19; // rax
  __int128 v20; // xmm1
  PVOID Heap; // r12
  PVOID v22; // rbp

  v2 = (_QWORD *)(a1 + 64);
  v3 = 0;
  v5 = *(_DWORD *)(a1 + 24) ^ (*(_DWORD *)(a2 + 24) ^ *(_DWORD *)(a1 + 24)) & 1;
  *(_DWORD *)(a1 + 24) = v5;
  v7 = v5 ^ (*(_DWORD *)(a2 + 24) ^ v5) & 6;
  v8 = *(void **)(a1 + 64);
  *(_DWORD *)(a1 + 24) = v7;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
  if ( v8 && v8 != (void *)(a1 + 88) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    *v2 = 0LL;
  }
  v9 = (_QWORD *)(a1 + 376);
  v10 = *(void **)(a1 + 376);
  if ( v10 && v10 != (void *)(a1 + 400) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    *v9 = 0LL;
  }
  v11 = 2LL;
  v12 = (const void **)(a2 + 64);
  v13 = v2;
  v14 = (_OWORD *)(a2 + 64);
  v15 = 2LL;
  do
  {
    *v13 = *v14;
    v13[1] = v14[1];
    v13[2] = v14[2];
    v13[3] = v14[3];
    v13[4] = v14[4];
    v13[5] = v14[5];
    v13[6] = v14[6];
    v13 += 8;
    v16 = v14[7];
    v14 += 8;
    *(v13 - 1) = v16;
    --v15;
  }
  while ( v15 );
  v17 = (_QWORD *)(a2 + 376);
  *v13 = *v14;
  v13[1] = v14[1];
  v13[2] = v14[2];
  *((_QWORD *)v13 + 6) = *((_QWORD *)v14 + 6);
  v18 = (_OWORD *)(a1 + 376);
  v19 = (_OWORD *)(a2 + 376);
  do
  {
    *v18 = *v19;
    v18[1] = v19[1];
    v18[2] = v19[2];
    v18[3] = v19[3];
    v18[4] = v19[4];
    v18[5] = v19[5];
    v18[6] = v19[6];
    v18 += 8;
    v20 = v19[7];
    v19 += 8;
    *(v18 - 1) = v20;
    --v11;
  }
  while ( v11 );
  Heap = 0LL;
  v22 = 0LL;
  *v18 = *v19;
  v18[1] = v19[1];
  v18[2] = v19[2];
  *((_QWORD *)v18 + 6) = *((_QWORD *)v19 + 6);
  if ( !*v12 || *v12 == (const void *)(a2 + 88) )
  {
    if ( *v2 )
      *v2 = a1 + 88;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 72));
    *v2 = Heap;
    if ( !Heap )
      v3 = -1073741801;
    memcpy_0(Heap, *v12, *(unsigned int *)(a2 + 72));
    v17 = (_QWORD *)(a2 + 376);
  }
  if ( !*v17 || *v17 == a2 + 400 )
  {
    if ( *v9 )
      *v9 = a1 + 400;
  }
  else
  {
    v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 384));
    *v9 = v22;
    if ( !v22 )
      v3 = -1073741801;
    memcpy_0(v22, *(const void **)(a2 + 376), *(unsigned int *)(a2 + 384));
  }
  if ( v3 < 0 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v22 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
  }
  return (unsigned int)v3;
}
