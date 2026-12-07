/*
 * XREFs of HalpDmaAllocateMapRegistersAtHighLevel
 * Callers:
 *     HalAllocateCrashDumpRegisters
 *     HalDmaAllocateCrashDumpRegistersEx
 * Callees:
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel
 *     HalpDmaForceAllocation
 *     HalpDmaGetAdapterVersion
 *     HalpDmaPrependTranslations
 */

__int64 __fastcall HalpDmaAllocateMapRegistersAtHighLevel(__int64 a1, unsigned int *a2)
{
  char v2; // al
  char v3; // r13
  unsigned int v4; // r14d
  __int64 v6; // r15
  unsigned int v8; // esi
  __int64 v9; // rdi
  bool v10; // zf
  __int64 result; // rax
  __int64 ScatterPagesFromScatterPoolAtHighLevel; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 ScatterPagesFromContiguousPoolAtHighLevelV2; // rax
  __int64 v18; // rax
  __int64 **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // r8
  __int64 v25; // rax
  int v26; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_BYTE *)(a1 + 442);
  v3 = 0;
  v4 = *a2;
  v6 = *(_QWORD *)(a1 + 160);
  v26 = 0;
  v8 = 0;
  v27 = 0;
  v9 = 0LL;
  if ( v2 )
  {
    if ( *(_QWORD *)(a1 + 112) )
    {
      goto LABEL_32;
    }
    v10 = *(_DWORD *)(a1 + 120) == 0;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      goto LABEL_32;
    }
    v10 = *(_DWORD *)(a1 + 104) == 0;
  }
  if ( v10 )
  {
    if ( !*(_BYTE *)(a1 + 345) )
    {
      if ( v2 )
      {
        result = HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(a1, a1, v4, (__int64)&v27);
        v8 = v27;
        v9 = result;
        if ( v27 == v4 )
        {
          return result;
        }
      }
      else
      {
        result = HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(a1, a1, v4);
        v9 = result;
        if ( result )
        {
          return result;
        }
      }
    }
    if ( *(_BYTE *)(a1 + 442) )
    {
      ScatterPagesFromScatterPoolAtHighLevel = HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(
                                                 a1,
                                                 v6,
                                                 v4 - v8,
                                                 (__int64)&v26);
      if ( ScatterPagesFromScatterPoolAtHighLevel )
      {
        v14 = HalpDmaPrependTranslations(ScatterPagesFromScatterPoolAtHighLevel, v26, v9);
        v8 += v26;
        v9 = v14;
        v27 = v8;
      }
      if ( v8 == v4 )
      {
        return v9;
      }
      if ( (unsigned int)HalpDmaGetAdapterVersion(a1, v13, v4 - v8) == 2 )
      {
        ScatterPagesFromContiguousPoolAtHighLevelV2 = HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV2(
                                                        v15,
                                                        v6,
                                                        v16,
                                                        (unsigned int *)&v26);
      }
      else
      {
        ScatterPagesFromContiguousPoolAtHighLevelV2 = HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV3(
                                                        v15,
                                                        v6,
                                                        v16,
                                                        (unsigned int *)&v26);
      }
      if ( ScatterPagesFromContiguousPoolAtHighLevelV2 )
      {
        v18 = HalpDmaPrependTranslations(ScatterPagesFromContiguousPoolAtHighLevelV2, v26, v9);
        v8 += v26;
        v9 = v18;
        v27 = v8;
      }
      if ( v8 == v4 )
      {
        return v9;
      }
    }
    else
    {
      result = HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(a1, v6, v4);
      v9 = result;
      if ( result )
      {
        return result;
      }
    }
    if ( HalpHiberInProgress )
    {
      if ( *(_BYTE *)(a1 + 442) )
      {
        *a2 = v27;
      }
      else if ( !v9 )
      {
        *a2 = 0;
      }
      return v9;
    }
    v8 = v27;
  }
LABEL_32:
  if ( *(_BYTE *)(a1 + 442) )
  {
    v19 = (__int64 **)(a1 + 112);
    while ( 1 )
    {
      if ( *(_BYTE *)(a1 + 345) )
      {
        v9 = 0LL;
      }
      else
      {
        result = HalpDmaForceAllocation((__int64)&v27, *(__int64 **)(a1 + 56), v19, v4, 0, &v27);
        v8 = v27;
        v9 = result;
        if ( v27 == v4 )
        {
          return result;
        }
      }
      v20 = HalpDmaForceAllocation((__int64)&v26, *(__int64 **)(v6 + 56), (__int64 **)(v6 + 112), v4 - v8, 0, &v26);
      if ( v20 )
      {
        v22 = HalpDmaPrependTranslations(v20, v26, v9);
        v8 += v26;
        v9 = v22;
        v27 = v8;
      }
      if ( v8 == v4 )
      {
        return v9;
      }
      v23 = HalpDmaForceAllocation(v21, *(__int64 **)(v6 + 48), (__int64 **)(v6 + 96), v4 - v8, 0, &v26);
      if ( v23 )
      {
        v25 = HalpDmaPrependTranslations(v23, v26, v9);
        v8 += v26;
        v24 = (_QWORD *)(v6 + 96);
        v27 = v8;
        v9 = v25;
      }
      if ( v8 == v4 )
      {
        return v9;
      }
      if ( v3 )
      {
        goto LABEL_50;
      }
      *(_DWORD *)(a1 + 120) = 0;
      v19 = (__int64 **)(a1 + 112);
      *(_QWORD *)(a1 + 112) = 0LL;
      v3 = 1;
      *(_QWORD *)(v6 + 112) = 0LL;
      *(_DWORD *)(v6 + 120) = 0;
      *v24 = 0LL;
      *(_DWORD *)(v6 + 104) = 0;
    }
  }
  if ( *(_BYTE *)(a1 + 345)
    || (result = HalpDmaForceAllocation(a1, *(__int64 **)(a1 + 48), (__int64 **)(a1 + 96), v4, 1, 0LL)) == 0 )
  {
    result = HalpDmaForceAllocation(a1, *(__int64 **)(v6 + 48), (__int64 **)(v6 + 96), v4, 1, 0LL);
    if ( !result )
    {
LABEL_50:
      *a2 = 0;
      return 0LL;
    }
  }
  return result;
}
