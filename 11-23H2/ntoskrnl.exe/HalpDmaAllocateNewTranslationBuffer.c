/*
 * XREFs of HalpDmaAllocateNewTranslationBuffer
 * Callers:
 *     HalpDmaGetTranslationEntries
 * Callees:
 *     HalpDmaAllocateScatterPagesFromContiguousPool
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaReturnPageToOwner
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 */

__int64 __fastcall HalpDmaAllocateNewTranslationBuffer(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r9
  char v7; // r13
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned int v12; // r15d
  _QWORD *v13; // r12
  PHYSICAL_ADDRESS *v14; // rbx
  PHYSICAL_ADDRESS v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // r14
  __int64 v20; // rcx
  unsigned __int64 v21; // rbx
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF
  PHYSICAL_ADDRESS *v24; // [rsp+80h] [rbp+18h]

  v23 = 0;
  v3 = a1;
  if ( !*(_BYTE *)(a1 + 152) )
  {
    v3 = *(_QWORD *)(a1 + 160);
  }
  v5 = HalpMmAllocCtxAlloc(a1, 24LL);
  if ( v5 )
  {
    v7 = 1;
    v8 = 72 * a2;
    if ( 72 * a2 >= 0x1000 )
    {
      v9 = (v8 + 4095) & 0xFFFFF000;
    }
    else
    {
      v9 = 4096;
    }
    v10 = HalpMmAllocCtxAlloc(v4, v9);
    if ( v10 || (v9 = 72 * a2, v8 < 0x1000) && (v10 = HalpMmAllocCtxAlloc(v4, v8)) != 0 )
    {
      *(_QWORD *)(v5 + 16) = v10;
      *(_QWORD *)v5 = 0LL;
      *(_DWORD *)(v5 + 8) = v9 / 0x48;
      return v5;
    }
  }
  else
  {
    v7 = 0;
  }
  v11 = 0LL;
  v24 = 0LL;
  v12 = 0;
  v13 = 0LL;
  while ( a2 )
  {
    LOBYTE(v6) = 1;
    v14 = (PHYSICAL_ADDRESS *)HalpDmaAllocateScatterPagesFromScatterPool(v4, v3, 1LL, v6, 0, &v23);
    if ( !v14 )
    {
      LOBYTE(v6) = 1;
      v14 = (PHYSICAL_ADDRESS *)HalpDmaAllocateScatterPagesFromContiguousPool(v4, v3, 1LL, v6, 0, &v23);
      if ( !v14 )
      {
LABEL_31:
        if ( v12 )
        {
          v19 = v12;
          do
          {
            v20 = *(_QWORD *)(v11 + 48);
            if ( (v20 & 0x10) != 0 )
            {
              MmUnmapIoSpace((PVOID)(v20 & 0xFFFFFFFFFFFFF000uLL), 0x1000uLL);
              *(_QWORD *)(v11 + 48) = *(_DWORD *)(v11 + 48) & 0xFEF;
            }
            v21 = *(_QWORD *)(v11 + 8);
            HalpDmaReturnPageToOwner(0LL, v3, v11);
            v11 = v21;
            --v19;
          }
          while ( v19 );
        }
        if ( v7 )
        {
          HalpMmAllocCtxFree(v4, v5);
        }
        return 0LL;
      }
    }
    if ( v11 )
    {
      v24[1].QuadPart = (LONGLONG)v14;
    }
    else
    {
      v11 = (unsigned __int64)v14;
    }
    v15 = v14[6];
    ++v12;
    v24 = v14;
    v16 = v15.QuadPart & 0xFFFFFFFFFFFFF000uLL;
    if ( !v16 )
    {
      v17 = (unsigned __int64)MmMapIoSpaceEx(*v14, 0x1000uLL, 4u);
      v16 = v17;
      if ( !v17 )
      {
        goto LABEL_31;
      }
      v14[6].QuadPart |= 0x10uLL;
      v4 = v17 | v14[6].LowPart & 0xFFF;
      v14[6].QuadPart = v4;
    }
    if ( v12 == 1 && v7 )
    {
      *(_QWORD *)v5 = 0LL;
      v13 = (_QWORD *)v5;
      *(_QWORD *)(v5 + 16) = v16;
      *(_DWORD *)(v5 + 8) = 56;
    }
    else
    {
      if ( v5 )
      {
        *v13 = v16;
      }
      else
      {
        v5 = v16;
      }
      *(_QWORD *)v16 = 0LL;
      *(_QWORD *)(v16 + 16) = v16 + 24;
      v13 = (_QWORD *)v16;
      *(_DWORD *)(v16 + 8) = 56;
    }
    v18 = a2;
    a2 -= 56;
    if ( v18 <= 0x38 )
    {
      a2 = 0;
    }
  }
  return v5;
}
