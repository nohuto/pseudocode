/*
 * XREFs of HalpDmaProcessMapRegisterQueueV2
 * Callers:
 *     HalpGrowMapBufferWorker
 *     IoFreeMapRegistersV2
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaDequeueAdapter
 *     HalpDmaFreeMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV2
 */

void __fastcall HalpDmaProcessMapRegisterQueueV2(__int64 a1, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 MapRegisters; // rax
  int v10; // eax
  unsigned int v11; // r8d

  while ( 1 )
  {
    v4 = HalpDmaDequeueAdapter(a1, a2);
    v7 = (__int64)v4;
    if ( !v4 )
    {
      break;
    }
    v8 = v4[44];
    MapRegisters = HalpDmaAllocateMapRegisters((__int64)v4, *((_DWORD *)v4 + 62), v5, v6);
    *(_QWORD *)(v7 + 240) = MapRegisters;
    if ( !MapRegisters )
    {
      HalpDmaQueueAdapter(v7);
      HalpQueueMapBufferWorker(v7, *(_DWORD *)(v7 + 248));
      return;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v8 + 24))(
            *(_QWORD *)(v8 + 48),
            *(_QWORD *)(v8 + 56),
            MapRegisters,
            *(_QWORD *)(v8 + 32));
    if ( v10 == 3 )
    {
      goto LABEL_7;
    }
    v11 = *(_DWORD *)(v7 + 248);
    if ( v10 == 2 )
    {
      if ( !v11 )
      {
        goto LABEL_8;
      }
      HalpDmaFreeMapRegisters(v7, *(_QWORD *)(v7 + 240), v11);
LABEL_7:
      *(_DWORD *)(v7 + 248) = 0;
LABEL_8:
      IoFreeAdapterChannelV2(v7);
    }
  }
}
