/*
 * XREFs of HalDmaAllocateCrashDumpRegistersEx
 * Callers:
 *     DifHalDmaAllocateCrashDumpRegistersExWrapper
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateMapRegistersAtHighLevel
 *     HalpDmaExtractFromVerifierShadowAdapter
 *     HalpDmaFreeMapRegisters
 *     HalpIsHvPresent
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 */

NTSTATUS HalDmaAllocateCrashDumpRegistersEx(
        PADAPTER_OBJECT Adapter,
        ULONG NumberOfMapRegisters,
        HAL_DMA_CRASH_DUMP_REGISTER_TYPE Type,
        PVOID *MapRegisterBase,
        PULONG MapRegistersAvailable)
{
  __int64 v5; // rsi
  PADAPTER_OBJECT v6; // r13
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // r8
  _QWORD *v11; // r9
  __int64 v12; // r10
  __int64 v13; // rbx
  PULONG v14; // r15
  __int64 v15; // rdi
  __int64 *i; // rcx
  NTSTATUS result; // eax
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  unsigned int v20; // ebp
  __int64 MapRegisters; // rax
  __int64 v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r12
  _QWORD *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  NTSTATUS v29; // r12d
  ULONG v30; // eax
  __int64 MapRegistersAtHighLevel; // rax
  __int64 v32; // rcx
  unsigned int v33; // r8d
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  NTSTATUS v37; // eax
  __int64 *j; // rcx
  _DMA_OPERATIONS *v39; // rcx
  _DMA_ADAPTER *v40; // rax
  __int128 v41; // [rsp+40h] [rbp-48h] BYREF
  __int64 v42; // [rsp+50h] [rbp-38h]
  NTSTATUS v43; // [rsp+90h] [rbp+8h] BYREF

  v5 = NumberOfMapRegisters;
  LODWORD(v42) = 0;
  v6 = Adapter;
  if ( *(_DWORD *)&Adapter[1].Version != 1634550870 )
  {
    v6 = 0LL;
  }
  v41 = 0LL;
  v8 = HalpDmaExtractFromVerifierShadowAdapter((__int64)Adapter);
  v13 = v8;
  if ( !v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v9 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v11 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v14 = MapRegistersAvailable;
  if ( !MapRegistersAvailable || (unsigned int)v10 > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *(_BYTE *)(v8 + 440) == (_BYTE)v12 && *(_BYTE *)(v8 + 445) != (_BYTE)v12 )
  {
    *v11 = v12;
    *v14 = v5;
    v15 = (int)v10;
    *(_QWORD *)(v8 + 240) = v12;
    *(_DWORD *)(v8 + 248) = v12;
    *(_QWORD *)(v8 + 8LL * (int)v10 + 256) = v12;
    *(_DWORD *)(v8 + 4LL * (int)v10 + 272) = v12;
LABEL_11:
    if ( *MapRegisterBase )
    {
      *((_QWORD *)*MapRegisterBase + 7) = *MapRegisterBase;
    }
    ++*(_DWORD *)(v13 + 4 * v15 + 280);
    for ( i = (__int64 *)HalpDmaHibernateAdapters; i != &HalpDmaHibernateAdapters; i = (__int64 *)*i )
    {
      if ( i - 36 == (__int64 *)v13 )
      {
        goto LABEL_16;
      }
    }
    v18 = (_QWORD *)qword_140C643F8;
    v19 = (_QWORD *)(v13 + 288);
    if ( *(__int64 **)qword_140C643F8 == &HalpDmaHibernateAdapters )
    {
      *v19 = &HalpDmaHibernateAdapters;
      v19[1] = v18;
      *v18 = v19;
      qword_140C643F8 = (__int64)v19;
LABEL_16:
      if ( !v6 )
      {
        return 0;
      }
      for ( j = (__int64 *)HalpDmaShadowDumpAdapters; j != &HalpDmaShadowDumpAdapters; j = (__int64 *)*j )
      {
        if ( j - 4 == (__int64 *)v6 )
        {
          return 0;
        }
      }
      v39 = (_DMA_OPERATIONS *)qword_140C64408;
      v40 = v6 + 2;
      if ( *(__int64 **)qword_140C64408 == &HalpDmaShadowDumpAdapters )
      {
        *(_QWORD *)&v40->Version = &HalpDmaShadowDumpAdapters;
        v6[2].DmaOperations = v39;
        *(_QWORD *)&v39->Size = v40;
        qword_140C64408 = (__int64)&v6[2];
        return 0;
      }
    }
    __fastfail(3u);
  }
  v15 = (int)v10;
  v20 = *(_DWORD *)(v8 + 4LL * (int)v10 + 272);
  if ( (unsigned int)v5 <= v20 )
  {
    *MapRegistersAvailable = v5;
    *v11 = *(_QWORD *)(v8 + 8LL * (int)v10 + 256);
    goto LABEL_11;
  }
  if ( (unsigned int)v5 > *(_DWORD *)(v8 + 232) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( KeGetCurrentIrql() )
  {
    if ( v8 == -272 || *(_BYTE *)(v8 + 442) != (_BYTE)v12 )
    {
      if ( HalpDmaHibernateRegisterPhase != 1 )
      {
        v43 = v5 - v20;
        MapRegistersAtHighLevel = HalpDmaAllocateMapRegistersAtHighLevel(v8, (unsigned int *)&v43);
        v32 = MapRegistersAtHighLevel;
        if ( MapRegistersAtHighLevel )
        {
          v33 = v43;
          if ( v43 == (_DWORD)v5 - v20 )
          {
            if ( *(_QWORD *)(v13 + 8 * v15 + 256) )
            {
              _mm_lfence();
              v34 = *(_DWORD *)(v13 + 4 * v15 + 272);
              v35 = *(_QWORD *)(v13 + 8 * v15 + 256);
              if ( v34 > 1 )
              {
                v36 = v34 - 1;
                do
                {
                  v35 = *(_QWORD *)(v35 + 8);
                  --v36;
                }
                while ( v36 );
              }
              v37 = v43;
              *(_QWORD *)(v35 + 8) = v32;
              *(_DWORD *)(v13 + 4 * v15 + 272) += v37;
              *(_DWORD *)(v13 + 248) = v5;
            }
            else
            {
              *(_QWORD *)(v13 + 240) = MapRegistersAtHighLevel;
              *(_DWORD *)(v13 + 248) = v5;
              *(_QWORD *)(v13 + 8 * v15 + 256) = MapRegistersAtHighLevel;
              *(_DWORD *)(v13 + 4 * v15 + 272) = v5;
            }
            *MapRegisterBase = *(PVOID *)(v13 + 8 * v15 + 256);
            *v14 = v5;
            goto LABEL_11;
          }
          v30 = v43 + v20;
          *MapRegisterBase = 0LL;
          *v14 = v30;
          HalpDmaFreeMapRegisters(v13, v32, v33);
        }
        else
        {
          *MapRegisterBase = 0LL;
          *v14 = v20;
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      result = STATUS_NOT_SUPPORTED;
    }
    else
    {
      result = STATUS_INSUFFICIENT_RESOURCES;
    }
    *v11 = v12;
    *v14 = *(_DWORD *)(v13 + 4LL * (int)v10 + 272);
    return result;
  }
  MapRegisters = HalpDmaAllocateMapRegisters(v8, v5, v10, (__int64)v11);
  v22 = MapRegisters;
  if ( !MapRegisters )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *(_QWORD *)(v13 + 8 * v15 + 256) = MapRegisters;
  *(_DWORD *)(v13 + 4 * v15 + 272) = v5;
  if ( *(_DWORD *)(v13 + 520) != 3 )
  {
    goto LABEL_37;
  }
  v43 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(HalpDmaIommuInterfaceFcnTable + 128))(
          *(_QWORD *)(*(_QWORD *)(v13 + 512) + 40LL),
          v5 << 12,
          0LL,
          0LL,
          0LL,
          MapRegisters + 24);
  if ( v43 >= 0 )
  {
    if ( !HalpIsHvPresent() )
    {
      goto LABEL_37;
    }
    LODWORD(v41) = 2;
    v42 = v5;
    v24 = HalpMmAllocCtxAlloc(v23, 8 * v5);
    v25 = v24;
    if ( v24 )
    {
      *((_QWORD *)&v41 + 1) = v24;
      v26 = (_QWORD *)v22;
      v27 = 0LL;
      do
      {
        *(_QWORD *)(v25 + 8 * v27) = *v26 >> 12;
        v27 = (unsigned int)(v27 + 1);
        v26 = (_QWORD *)v26[1];
      }
      while ( v26 );
      v43 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int128 *, __int64))(HalpDmaIommuInterfaceFcnTable + 144))(
              *(_QWORD *)(v22 + 24),
              0LL,
              3LL,
              &v41,
              v22 + 24);
      HalpMmAllocCtxFree(v28, v25);
      v29 = v43;
      if ( v43 < 0 )
      {
        HalpDmaFreeMapRegisters(v13, v22, v5);
        return v29;
      }
      *(_BYTE *)(v22 + 64) = 1;
LABEL_37:
      *v14 = v5;
      *MapRegisterBase = *(PVOID *)(v13 + 8 * v15 + 256);
      goto LABEL_11;
    }
  }
  HalpDmaFreeMapRegisters(v13, v22, v5);
  return v43;
}
