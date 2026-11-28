/*
 * XREFs of CreateNewEventEntry @ 0x18001E228
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x18001E0D8 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     CBufferGetNextOffset @ 0x18001E450 (CBufferGetNextOffset.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

__int64 __fastcall CreateNewEventEntry(
        __int128 *a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        __int64 *a6)
{
  unsigned __int8 v6; // di
  __int64 v7; // rbp
  __int64 v9; // r8
  int v10; // r14d
  __int64 v11; // rdx
  unsigned __int8 v12; // r9
  unsigned int *v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rax
  SIZE_T v16; // rsi
  HANDLE ProcessHeap; // rax
  __int64 NextOffset; // r12
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int128 v21; // xmm0
  unsigned __int8 v22; // r14
  const void **v23; // rsi
  __int64 v24; // r12
  __int64 v25; // rbp
  unsigned int v26; // edx
  void *v27; // rbx
  char *v28; // rdx
  int v29; // eax
  unsigned int v31; // edx
  void *v32; // rbx
  _QWORD v33[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  v7 = a2;
  v33[0] = 0LL;
  v9 = 0LL;
  v10 = a4;
  v11 = 0LL;
  v12 = 0;
  *a6 = 0LL;
  if ( (_BYTE)v7 )
  {
    v13 = (unsigned int *)(a3 + 8);
    do
    {
      v14 = *v13;
      v13 += 4;
      if ( v12 >= 2u )
        v11 += v14;
      v15 = v14 + v9;
      if ( v12 >= 2u )
        v15 = v9;
      ++v12;
      v9 = v15;
    }
    while ( v12 < (unsigned __int8)v7 );
    if ( (unsigned __int64)(v11 + v15) > 0xFFFF )
      return 534LL;
  }
  v16 = v11 + 16 * v7 + 46;
  if ( !v16 )
    return 8LL;
  ProcessHeap = GetProcessHeap();
  v33[0] = HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v33[0] )
    return 8LL;
  v33[1] = v16;
  NextOffset = CBufferGetNextOffset(v33, 16 * v7);
  do
  {
    if ( v6 >= 2u )
    {
      v32 = (void *)CBufferGetNextOffset(v33, *(unsigned int *)(a3 + 16LL * v6 + 8));
      memcpy_0(v32, *(const void **)(a3 + 16LL * v6), v31);
      *(_QWORD *)(NextOffset + 16LL * v6) = v32;
      *(_DWORD *)(NextOffset + 16LL * v6 + 12) = *(_DWORD *)(a3 + 16LL * v6 + 12);
      *(_DWORD *)(NextOffset + 16LL * v6 + 8) = *(_DWORD *)(a3 + 16LL * v6 + 8);
    }
    else
    {
      *(_OWORD *)(NextOffset + 16LL * v6) = *(_OWORD *)(a3 + 16LL * v6);
    }
    ++v6;
  }
  while ( v6 < (unsigned int)(v10 + 2) );
  v20 = CBufferGetNextOffset(v33, 46LL);
  *(_QWORD *)(v20 + 16) = NextOffset;
  v21 = *a1;
  *(_BYTE *)(v20 + 45) = v10;
  v22 = v10 + 2;
  *(_BYTE *)(v20 + 44) = v7;
  *(_DWORD *)(v20 + 40) = a5;
  *(_OWORD *)v20 = v21;
  if ( v22 < (unsigned __int8)v7 )
  {
    v23 = (const void **)(16LL * v22 + a3 + 8);
    v24 = v19 - 54 - a3;
    v25 = (unsigned __int8)(v7 - v22);
    do
    {
      v27 = (void *)CBufferGetNextOffset(v33, *(unsigned int *)v23);
      memcpy_0(v27, *(v23 - 1), v26);
      v28 = (char *)v23 + v24;
      *(_QWORD *)&v28[*(_QWORD *)(v20 + 16)] = v27;
      *(_DWORD *)&v28[*(_QWORD *)(v20 + 16) + 12] = *((_DWORD *)v23 + 1);
      v29 = *(_DWORD *)v23;
      v23 += 2;
      *(_DWORD *)&v28[*(_QWORD *)(v20 + 16) + 8] = v29;
      --v25;
    }
    while ( v25 );
  }
  *a6 = v20;
  return 0LL;
}
