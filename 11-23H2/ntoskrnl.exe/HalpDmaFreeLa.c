/*
 * XREFs of HalpDmaFreeLa
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     IoFlushAdapterBuffersV3
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaReturnEmergencyLogicalAddressResources
 */

void __fastcall HalpDmaFreeLa(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  __int128 *v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  v6 = *(_OWORD *)(a1 + 256);
  (*(void (__fastcall **)(__int64 *))(HalpDmaIommuInterfaceFcnTable + 152))(a2);
  if ( v3 == *(_QWORD *)(a1 + 560) )
  {
    HalpDmaReturnEmergencyLogicalAddressResources(a1);
  }
  else
  {
    v4 = 0;
    v5 = &v6;
    while ( !*(_QWORD *)v5 || v3 != *(_QWORD *)(*(_QWORD *)v5 + 24LL) )
    {
      ++v4;
      v5 = (__int128 *)((char *)v5 + 8);
      if ( v4 >= 2 )
      {
        (*(void (__fastcall **)(__int64, __int128 *))(HalpDmaIommuInterfaceFcnTable + 136))(v3, v5);
        return;
      }
    }
  }
}
