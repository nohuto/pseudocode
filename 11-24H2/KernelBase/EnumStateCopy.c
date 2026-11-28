/*
 * XREFs of EnumStateCopy @ 0x180052D80
 * Callers:
 *     EnumTableGetNextEnum @ 0x180050F10 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall EnumStateCopy(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v5; // r8d
  int v6; // eax
  void *v7; // r8
  _QWORD *v8; // rdi
  void *v9; // r8
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int128 *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdx
  __int128 *v16; // rax
  __int128 v17; // xmm0
  void *v18; // r13
  void *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  PVOID Heap; // rax
  int v24; // eax
  PVOID v25; // rax
  PVOID v26; // [rsp+50h] [rbp+8h]

  v2 = 0;
  v5 = *(_DWORD *)(a1 + 24) ^ (*(_DWORD *)(a2 + 24) ^ *(_DWORD *)(a1 + 24)) & 1;
  *(_DWORD *)(a1 + 24) = v5;
  v6 = v5 ^ (*(_DWORD *)(a2 + 24) ^ v5) & 6;
  v7 = *(void **)(a1 + 64);
  *(_DWORD *)(a1 + 24) = v6;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
  if ( v7 && v7 != (void *)(a1 + 88) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v8 = (_QWORD *)(a1 + 376);
  v9 = *(void **)(a1 + 376);
  if ( v9 && v9 != (void *)(a1 + 400) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    *v8 = 0LL;
  }
  v10 = 2LL;
  v11 = a1 + 64;
  v12 = 2LL;
  v13 = (__int128 *)(a2 + 64);
  do
  {
    v11 += 128LL;
    v14 = *v13;
    v13 += 8;
    *(_OWORD *)(v11 - 128) = v14;
    *(_OWORD *)(v11 - 112) = *(v13 - 7);
    *(_OWORD *)(v11 - 96) = *(v13 - 6);
    *(_OWORD *)(v11 - 80) = *(v13 - 5);
    *(_OWORD *)(v11 - 64) = *(v13 - 4);
    *(_OWORD *)(v11 - 48) = *(v13 - 3);
    *(_OWORD *)(v11 - 32) = *(v13 - 2);
    *(_OWORD *)(v11 - 16) = *(v13 - 1);
    --v12;
  }
  while ( v12 );
  v15 = a1 + 376;
  *(_OWORD *)v11 = *v13;
  *(_OWORD *)(v11 + 16) = v13[1];
  *(_OWORD *)(v11 + 32) = v13[2];
  *(_QWORD *)(v11 + 48) = *((_QWORD *)v13 + 6);
  v16 = (__int128 *)(a2 + 376);
  do
  {
    v15 += 128LL;
    v17 = *v16;
    v16 += 8;
    *(_OWORD *)(v15 - 128) = v17;
    *(_OWORD *)(v15 - 112) = *(v16 - 7);
    *(_OWORD *)(v15 - 96) = *(v16 - 6);
    *(_OWORD *)(v15 - 80) = *(v16 - 5);
    *(_OWORD *)(v15 - 64) = *(v16 - 4);
    *(_OWORD *)(v15 - 48) = *(v16 - 3);
    *(_OWORD *)(v15 - 32) = *(v16 - 2);
    *(_OWORD *)(v15 - 16) = *(v16 - 1);
    --v10;
  }
  while ( v10 );
  v18 = 0LL;
  *(_OWORD *)v15 = *v16;
  *(_OWORD *)(v15 + 16) = v16[1];
  *(_OWORD *)(v15 + 32) = v16[2];
  *(_QWORD *)(v15 + 48) = *((_QWORD *)v16 + 6);
  v19 = 0LL;
  v20 = *(_QWORD *)(a2 + 64);
  v26 = 0LL;
  if ( !v20 || v20 == a2 + 88 )
  {
    if ( *(_QWORD *)(a1 + 64) )
      *(_QWORD *)(a1 + 64) = a1 + 88;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 72));
    *(_QWORD *)(a1 + 64) = Heap;
    v26 = Heap;
    memcpy_0(Heap, *(const void **)(a2 + 64), *(unsigned int *)(a2 + 72));
    v19 = v26;
    v24 = -1073741801;
    if ( v26 )
      v24 = 0;
    v2 = v24;
  }
  v21 = *(_QWORD *)(a2 + 376);
  if ( !v21 || v21 == a2 + 400 )
  {
    if ( *v8 )
      *v8 = a1 + 400;
  }
  else
  {
    v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 384));
    *v8 = v25;
    if ( !v25 )
      v2 = -1073741801;
    v18 = v25;
    memcpy_0(v25, *(const void **)(a2 + 376), *(unsigned int *)(a2 + 384));
    v19 = v26;
  }
  if ( v2 < 0 )
  {
    if ( v19 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    if ( v18 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  }
  return (unsigned int)v2;
}
