/*
 * XREFs of HalFlushAdapterBuffersEx
 * Callers:
 *     HalPutScatterGatherListV3
 * Callees:
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaControllerFlushChannel
 *     HalpDmaFlushContiguousTransferV3
 *     HalpDmaFlushDriverMdl
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaFreeLa
 *     HalpDmaGetAdapterCacheAlignment
 *     IoFreeMdl
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalFlushAdapterBuffersEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        char a6)
{
  bool v7; // zf
  __int64 v8; // rbp
  __int64 v9; // rbx
  struct _MDL *v11; // rsi
  struct _MDL *Next; // r14
  unsigned int v13; // esi
  unsigned __int64 v14; // rax
  unsigned __int64 v16; // r12
  __int64 v17; // r14
  unsigned int v18; // r9d
  int v19; // r13d
  int AdapterCacheAlignment; // eax
  __int64 v21; // r10
  unsigned __int64 v22; // r11
  char v23; // r8
  char v24; // r13
  PMDL v25; // r15
  struct _MDL *v26; // rbx
  unsigned int v27; // edx
  unsigned int v28; // ecx
  __int64 v29; // r9
  PMDL Mdl; // [rsp+40h] [rbp-48h] BYREF
  char v31; // [rsp+90h] [rbp+8h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a1 + 520) == 3;
  v8 = a3;
  v9 = a2;
  v31 = 0;
  Mdl = 0LL;
  v32 = 0LL;
  if ( v7 )
  {
    HalpDmaFreeLa(a1, (__int64 *)(a3 + 24));
  }
  v11 = *(struct _MDL **)(a1 + 552);
  if ( v11 )
  {
    do
    {
      Next = v11->Next;
      if ( (v11->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v11->MappedSystemVa, v11);
      }
      IoFreeMdl(v11);
      v11 = Next;
    }
    while ( Next );
  }
  v13 = a5;
  *(_QWORD *)(a1 + 552) = 0LL;
  if ( v13 )
  {
    while ( 1 )
    {
      if ( !v9 )
      {
        return 3221225485LL;
      }
      v14 = *(unsigned int *)(v9 + 40);
      if ( a4 < v14 )
      {
        break;
      }
      v9 = *(_QWORD *)v9;
      a4 -= v14;
    }
    if ( !*(_BYTE *)(a1 + 441) )
    {
      HalpDmaControllerFlushChannel(*(_QWORD *)(a1 + 368), *(_DWORD *)(a1 + 380));
    }
    if ( !*(_BYTE *)(a1 + 440) )
    {
      return 0LL;
    }
    v16 = a4;
    v17 = v9;
    if ( v8 )
    {
      v18 = *(_DWORD *)(v8 + 16);
      if ( *(_QWORD *)v9
        || (v19 = *(_DWORD *)(v9 + 44),
            AdapterCacheAlignment = HalpDmaGetAdapterCacheAlignment(a1, a2),
            ((AdapterCacheAlignment - 1) & (unsigned int)v21) != 0)
        && v22 >= (v21 & 0xFFFFFFFFFFFFF000uLL) )
      {
        v13 = v18;
      }
      else
      {
        v13 = (~(AdapterCacheAlignment - 1) & (v22 + AdapterCacheAlignment - 1)) - v19 - a4;
        if ( v13 > v18 )
        {
          v13 = v18;
        }
      }
    }
    HalpDmaCheckMdlAccessibility(a1, (_QWORD *)v9, a4, v13, &v31, &Mdl);
    v23 = v31;
    v24 = a6;
    if ( v31 )
    {
      v25 = Mdl;
      if ( !a6 )
      {
        HalpDmaFlushDriverMdl(Mdl, 1u);
      }
      if ( v25 )
      {
        do
        {
          v26 = v25->Next;
          IoFreeMdl(v25);
          v25 = v26;
        }
        while ( v26 );
      }
      if ( !v8 )
      {
        return 0LL;
      }
      v23 = v31;
    }
    else if ( !v8 )
    {
      return 3221225473LL;
    }
    *(_QWORD *)(v8 + 56) = v8;
    while ( v13 )
    {
      v27 = v13;
      if ( !v17 )
      {
        break;
      }
      v28 = v13;
      if ( *(_DWORD *)(v17 + 40) - (int)v16 <= v13 )
      {
        v28 = *(_DWORD *)(v17 + 40) - v16;
      }
      v29 = v16 + *(_QWORD *)(v17 + 32) + *(unsigned int *)(v17 + 44);
      v13 -= v28;
      if ( v13 && !*(_QWORD *)v17 )
      {
        v28 = v27;
        v13 = 0;
      }
      if ( *(_BYTE *)(a1 + 442) )
      {
        HalpDmaFlushScatterTransferV3(a1, v17, v8, v29, v28, v24, v23, &v32);
      }
      else
      {
        HalpDmaFlushContiguousTransferV3(a1, v17, v8, v29, v28, v24, v23, &v32);
      }
      v8 = v32;
      v16 = 0LL;
      v17 = *(_QWORD *)v17;
      v23 = v31;
    }
  }
  else if ( !*(_BYTE *)(a1 + 441) )
  {
    HalpDmaControllerFlushChannel(*(_QWORD *)(a1 + 368), *(_DWORD *)(a1 + 380));
  }
  return 0LL;
}
