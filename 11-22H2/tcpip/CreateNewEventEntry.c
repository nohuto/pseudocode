/*
 * XREFs of CreateNewEventEntry @ 0x1C0085990
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1C00257C0 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     CBufferGetNextOffset @ 0x1C0085BE0 (CBufferGetNextOffset.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall CreateNewEventEntry(
        char a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        __int64 *a7)
{
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // r10
  unsigned __int8 v11; // r8
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  SIZE_T v16; // rbp
  PVOID PoolWithTag; // rax
  void *v18; // rdi
  unsigned __int8 v19; // bp
  __int64 NextOffset; // r12
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int128 v23; // xmm0
  unsigned __int8 v24; // r14
  size_t v25; // rbp
  __int64 v26; // r12
  const void **v27; // rdi
  unsigned __int8 v28; // si
  char *v29; // r14
  __int64 v30; // r15
  size_t v31; // r8
  void *v32; // rsi
  char *v33; // rdx
  int v34; // eax
  unsigned int v36; // edx
  void *v37; // rbx
  void *v38; // [rsp+20h] [rbp-38h] BYREF
  SIZE_T v39; // [rsp+28h] [rbp-30h]

  v8 = 0LL;
  v9 = a3;
  v10 = 0LL;
  v11 = 0;
  *a7 = 0LL;
  if ( (_BYTE)v9 )
  {
    v13 = (unsigned int *)(a4 + 8);
    do
    {
      v14 = *v13;
      v13 += 4;
      if ( v11 >= 2u )
        v10 += v14;
      v15 = v14 + v8;
      if ( v11 >= 2u )
        v15 = v8;
      ++v11;
      v8 = v15;
    }
    while ( v11 < (unsigned __int8)v9 );
    if ( (unsigned __int64)(v10 + v15) > 0xFFFF )
      return 3221225621LL;
  }
  v16 = v10 + 16 * v9 + 46;
  if ( !v16 )
    return 3221225495LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : 512), v16, 0x47417254u);
  v18 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v16);
  v38 = v18;
  v39 = v16;
  v19 = 0;
  NextOffset = CBufferGetNextOffset(&v38, 16 * v9);
  if ( a5 != -2 )
  {
    do
    {
      if ( v19 >= 2u )
      {
        v37 = (void *)CBufferGetNextOffset(&v38, *(unsigned int *)(a4 + 16LL * v19 + 8));
        memmove(v37, *(const void **)(a4 + 16LL * v19), v36);
        *(_QWORD *)(NextOffset + 16LL * v19) = v37;
        *(_DWORD *)(NextOffset + 16LL * v19 + 12) = *(_DWORD *)(a4 + 16LL * v19 + 12);
        *(_DWORD *)(NextOffset + 16LL * v19 + 8) = *(_DWORD *)(a4 + 16LL * v19 + 8);
      }
      else
      {
        *(_OWORD *)(NextOffset + 16LL * v19) = *(_OWORD *)(a4 + 16LL * v19);
      }
      ++v19;
    }
    while ( v19 < (unsigned int)a5 + 2 );
  }
  v22 = CBufferGetNextOffset(&v38, 46LL);
  *(_QWORD *)(v22 + 16) = NextOffset;
  v23 = *a2;
  *(_BYTE *)(v22 + 45) = a5;
  v24 = a5 + 2;
  *(_BYTE *)(v22 + 44) = v9;
  *(_DWORD *)(v22 + 40) = a6;
  *(_OWORD *)v22 = v23;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v9 )
  {
    v25 = v39;
    v26 = v21 - 54 - a4;
    v27 = (const void **)(16LL * v24 + a4 + 8);
    v28 = v9 - v24;
    v29 = (char *)v38;
    v30 = v28;
    do
    {
      v31 = *(unsigned int *)v27;
      if ( *(_DWORD *)v27 && v25 >= v31 )
      {
        v32 = v29;
        v29 += v31;
        v25 -= v31;
      }
      else
      {
        v32 = 0LL;
      }
      memmove(v32, *(v27 - 1), v31);
      v33 = (char *)v27 + v26;
      *(_QWORD *)&v33[*(_QWORD *)(v22 + 16)] = v32;
      *(_DWORD *)&v33[*(_QWORD *)(v22 + 16) + 12] = *((_DWORD *)v27 + 1);
      v34 = *(_DWORD *)v27;
      v27 += 2;
      *(_DWORD *)&v33[*(_QWORD *)(v22 + 16) + 8] = v34;
      --v30;
    }
    while ( v30 );
  }
  *a7 = v22;
  return 0LL;
}
