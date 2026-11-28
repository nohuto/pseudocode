/*
 * XREFs of ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B1130
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x1C02B1520 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B0B3C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

__int64 __fastcall IoPerfPcwEnumerateInstances(struct _PCW_MASK_INFORMATION *a1)
{
  NTSTATUS v2; // edi
  __int64 i; // rsi
  unsigned __int16 j; // bx
  __int64 v5; // rcx

  v2 = 0;
  ExAcquireResourceExclusiveLite(&stru_1C00ACF08, 1u);
  for ( i = qword_1C00ACF78; (__int64 *)i != &qword_1C00ACF78; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i - 112) )
    {
      v2 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(i - 112));
      if ( v2 >= 0 )
      {
        if ( *(_BYTE *)(i + 40) )
        {
          for ( j = 0; j < (unsigned __int16)dword_1C00ACED8; ++j )
          {
            v5 = *(_QWORD *)(i + 16) + 456LL * j;
            v2 = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v5 + 8), *(_DWORD *)v5, 1u, (PPCW_DATA)(v5 + 24));
            if ( v2 < 0 )
              goto LABEL_12;
          }
        }
      }
    }
  }
LABEL_12:
  ExReleaseResourceLite(&stru_1C00ACF08);
  return (unsigned int)v2;
}
