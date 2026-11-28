/*
 * XREFs of ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0EAC
 * Callers:
 *     ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0FA0 (-IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B0B3C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x1C02B1260 (-IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z.c)
 */

NTSTATUS __fastcall IoPerfPcwCollectAllInstances(struct _PCW_MASK_INFORMATION *a1)
{
  unsigned __int16 v1; // r14
  __int64 *v2; // rdi
  NTSTATUS result; // eax
  __int64 *v5; // rsi
  unsigned __int16 v6; // bp
  __int64 v7; // rbx

  v1 = dword_1C00ACED8;
  v2 = (__int64 *)qword_1C00ACF78;
  result = 0;
  while ( v2 != &qword_1C00ACF78 )
  {
    v5 = v2 - 14;
    if ( *((_BYTE *)v2 - 112) )
    {
      if ( *((_BYTE *)v5 + 152)
        || (result = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(v2 - 14)), result >= 0)
        && *((_BYTE *)v5 + 152) )
      {
        v6 = 0;
        if ( v1 )
        {
          do
          {
            v7 = v5[16] + 456LL * v6;
            IoPerfPcwGetIoTypeCounters(
              (struct _IO_PERF_ENTITY_DATA *)(v2 - 14),
              v6,
              (struct _IO_PERF_PCW_BUCKETIZED_DATA *)(v7 + 40));
            result = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v7 + 8), *(_DWORD *)v7, 1u, (PPCW_DATA)(v7 + 24));
            if ( result < 0 )
              return result;
          }
          while ( ++v6 < v1 );
        }
      }
    }
    v2 = (__int64 *)*v2;
  }
  return result;
}
