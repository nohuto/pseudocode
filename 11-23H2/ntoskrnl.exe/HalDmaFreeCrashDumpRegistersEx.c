/*
 * XREFs of HalDmaFreeCrashDumpRegistersEx
 * Callers:
 *     DifHalDmaFreeCrashDumpRegistersExWrapper
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaExtractFromVerifierShadowAdapter
 *     HalpDmaFreeMapRegisters
 */

NTSTATUS HalDmaFreeCrashDumpRegistersEx(PADAPTER_OBJECT Adapter, HAL_DMA_CRASH_DUMP_REGISTER_TYPE Type)
{
  PADAPTER_OBJECT v2; // rbp
  __int64 v3; // rax
  signed int v4; // edx
  __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // eax
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  char v12; // al
  _DWORD *v13; // rdx
  __int64 v14; // r8
  bool v15; // zf
  char v16; // cl
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _DMA_OPERATIONS *DmaOperations; // rcx

  v2 = Adapter;
  if ( *(_DWORD *)&Adapter[1].Version != 1634550870 )
  {
    v2 = 0LL;
  }
  v3 = HalpDmaExtractFromVerifierShadowAdapter((__int64)Adapter);
  v5 = v3;
  if ( v3 && (unsigned int)v4 <= 1 )
  {
    v6 = v4;
    v7 = *(_DWORD *)(v3 + 4LL * v4 + 280);
    if ( !v7 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    v9 = v7 - 1;
    *(_DWORD *)(v5 + 4LL * v4 + 280) = v9;
    if ( v9 )
    {
      return 0;
    }
    if ( *(_DWORD *)(v5 + 4LL * v4 + 272) )
    {
      v10 = *(_QWORD *)(v5 + 8LL * v4 + 256);
      if ( v10 )
      {
        *(_QWORD *)(v10 + 56) = v10;
      }
      if ( *(_DWORD *)(v5 + 520) == 3 )
      {
        _mm_lfence();
        v11 = *(_QWORD *)(v5 + 8LL * v4 + 256);
        (*(void (__fastcall **)(__int64))(HalpDmaIommuInterfaceFcnTable + 152))(v11 + 24);
        (*(void (__fastcall **)(_QWORD))(HalpDmaIommuInterfaceFcnTable + 136))(*(_QWORD *)(v11 + 24));
      }
      HalpDmaFreeMapRegisters(v5, *(_QWORD *)(v5 + 8 * v6 + 256), *(_DWORD *)(v5 + 4 * v6 + 272));
      *(_QWORD *)(v5 + 8 * v6 + 256) = 0LL;
      *(_DWORD *)(v5 + 4 * v6 + 272) = 0;
    }
    v12 = 1;
    v13 = (_DWORD *)(v5 + 280);
    v14 = 2LL;
    do
    {
      v15 = *v13 == 0;
      v16 = 0;
      ++v13;
      if ( v15 )
      {
        v16 = v12;
      }
      v12 = v16;
      --v14;
    }
    while ( v14 );
    if ( !v16 )
    {
      return 0;
    }
    v17 = (_QWORD *)(v5 + 288);
    v18 = *v17;
    if ( *(_QWORD **)(*v17 + 8LL) == v17 )
    {
      v19 = (_QWORD *)v17[1];
      if ( (_QWORD *)*v19 == v17 )
      {
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        if ( !v2 )
        {
          return 0;
        }
        v20 = *(_QWORD *)&v2[2].Version;
        if ( *(PADAPTER_OBJECT *)(v20 + 8) == &v2[2] )
        {
          DmaOperations = v2[2].DmaOperations;
          if ( *(PADAPTER_OBJECT *)&DmaOperations->Size == &v2[2] )
          {
            *(_QWORD *)&DmaOperations->Size = v20;
            *(_QWORD *)(v20 + 8) = DmaOperations;
            return 0;
          }
        }
      }
    }
    __fastfail(3u);
  }
  return STATUS_INVALID_PARAMETER;
}
