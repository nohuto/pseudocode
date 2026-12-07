/*
 * XREFs of IoPerfFreeEntityData
 * Callers:
 *     IoPerfInitializeEntityData
 *     NtfsDeleteVcb
 * Callees:
 *     ?IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z
 *     ?IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z
 */

void __fastcall IoPerfFreeEntityData(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  unsigned int i; // edi

  if ( *(_QWORD *)(a1 + 112) )
  {
    IoPerfRemoveEntityFromEntityList((struct _IO_PERF_ENTITY_DATA *)a1);
  }
  *(_BYTE *)a1 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    _InterlockedDecrement(&dword_1C00ACEE8);
    for ( i = 0;
          i < (unsigned __int16)dword_1C00ACED8;
          IoPerfFreeCountersData((struct _IO_PERF_COUNTERS_DATA *)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i++ << 6))) )
    {
      ;
    }
  }
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 8), 0LL);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 88), 0LL);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 96), 0LL);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
