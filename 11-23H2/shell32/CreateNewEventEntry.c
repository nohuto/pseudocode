/*
 * XREFs of CreateNewEventEntry @ 0x180005EE8
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x180005CB4 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     CBufferGetNextOffset @ 0x180006128 (CBufferGetNextOffset.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 */

__int64 __fastcall CreateNewEventEntry(
        __int128 *a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        _QWORD *a6)
{
  __int64 v6; // rsi
  __int64 v8; // r8
  int v9; // r15d
  __int64 v10; // r10
  unsigned __int8 v11; // dl
  unsigned int *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  SIZE_T v15; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int8 v17; // bp
  __int64 NextOffset; // r14
  size_t v19; // rdi
  char *v20; // rbx
  char *v21; // rbp
  __int128 v22; // xmm0
  unsigned __int8 v23; // r15
  const void **v24; // r14
  __int64 v25; // r15
  size_t v26; // r8
  void *v27; // rsi
  char *v28; // rdx
  int v29; // eax
  unsigned int v31; // edx
  void *v32; // rbx
  char *v33; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v34; // [rsp+28h] [rbp-30h]

  v6 = a2;
  v8 = 0LL;
  v9 = a4;
  v33 = 0LL;
  v10 = 0LL;
  v11 = 0;
  *a6 = 0LL;
  if ( (_BYTE)v6 )
  {
    v12 = (unsigned int *)(a3 + 8);
    do
    {
      v13 = *v12;
      v12 += 4;
      if ( v11 >= 2u )
        v10 += v13;
      v14 = v13 + v8;
      if ( v11 >= 2u )
        v14 = v8;
      ++v11;
      v8 = v14;
    }
    while ( v11 < (unsigned __int8)v6 );
    if ( (unsigned __int64)(v10 + v14) > 0xFFFF )
      return 534LL;
  }
  v15 = v10 + 16 * v6 + 46;
  if ( !v15 )
    return 8LL;
  ProcessHeap = GetProcessHeap();
  v33 = (char *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v33 )
    return 8LL;
  v34 = v15;
  v17 = 0;
  NextOffset = CBufferGetNextOffset(&v33, 16 * v6);
  do
  {
    if ( v17 >= 2u )
    {
      v32 = (void *)CBufferGetNextOffset(&v33, *(unsigned int *)(a3 + 16LL * v17 + 8));
      memcpy_0(v32, *(const void **)(a3 + 16LL * v17), v31);
      *(_QWORD *)(NextOffset + 16LL * v17) = v32;
      *(_DWORD *)(NextOffset + 16LL * v17 + 12) = *(_DWORD *)(a3 + 16LL * v17 + 12);
      *(_DWORD *)(NextOffset + 16LL * v17 + 8) = *(_DWORD *)(a3 + 16LL * v17 + 8);
    }
    else
    {
      *(_OWORD *)(NextOffset + 16LL * v17) = *(_OWORD *)(a3 + 16LL * v17);
    }
    ++v17;
  }
  while ( v17 < (unsigned int)(v9 + 2) );
  v19 = v34;
  if ( v34 < 0x2E )
  {
    v21 = v33;
    v20 = 0LL;
  }
  else
  {
    v20 = v33;
    v19 = v34 - 46;
    v21 = v33 + 46;
  }
  *((_QWORD *)v20 + 2) = NextOffset;
  v22 = *a1;
  v20[45] = v9;
  v23 = v9 + 2;
  v20[44] = v6;
  *((_DWORD *)v20 + 10) = a5;
  *(_OWORD *)v20 = v22;
  if ( v23 < (unsigned __int8)v6 )
  {
    v24 = (const void **)(16LL * v23 + a3 + 8);
    v25 = (unsigned __int8)(v6 - v23);
    do
    {
      v26 = *(unsigned int *)v24;
      if ( *(_DWORD *)v24 && v19 >= v26 )
      {
        v27 = v21;
        v21 += v26;
        v19 -= v26;
      }
      else
      {
        v27 = 0LL;
      }
      memcpy_0(v27, *(v24 - 1), v26);
      v28 = (char *)v24 - 8 - a3;
      *(_QWORD *)&v28[*((_QWORD *)v20 + 2)] = v27;
      *(_DWORD *)&v28[*((_QWORD *)v20 + 2) + 12] = *((_DWORD *)v24 + 1);
      v29 = *(_DWORD *)v24;
      v24 += 2;
      *(_DWORD *)&v28[*((_QWORD *)v20 + 2) + 8] = v29;
      --v25;
    }
    while ( v25 );
  }
  *a6 = v20;
  return 0LL;
}
