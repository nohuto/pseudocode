/*
 * XREFs of ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0E58
 * Callers:
 *     ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0E00 (-IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B08C0 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B099C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x1C02B10C0 (-IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z.c)
 */

NTSTATUS __fastcall IoPerfPcwCollectOneInstance(struct _PCW_MASK_INFORMATION *a1)
{
  ULONG InstanceId; // esi
  signed int v2; // r15d
  unsigned int v3; // eax
  NTSTATUS v4; // ebp
  __int64 *v6; // rdi
  __int64 *i; // rbx
  unsigned __int16 v8; // si
  __int64 v9; // rbx
  NTSTATUS result; // eax

  InstanceId = a1->InstanceId;
  v2 = (unsigned __int16)dword_1C00ACED8;
  v3 = InstanceId / (unsigned __int16)dword_1C00ACED8;
  v4 = 0;
  if ( v3 >= dword_1C00ACFA0 || !Src || (_mm_lfence(), (v6 = (__int64 *)*((_QWORD *)Src + v3)) == 0LL) )
  {
    for ( i = (__int64 *)qword_1C00ACF78; i != &qword_1C00ACF78; i = (__int64 *)*i )
    {
      v6 = i - 14;
      if ( *((_BYTE *)i - 112) )
      {
        if ( *((_BYTE *)v6 + 152)
          || (v4 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(i - 14)), v4 >= 0)
          && *((_BYTE *)v6 + 152) )
        {
          if ( (int)(InstanceId - *((_DWORD *)v6 + 27)) >= 0 && (int)(InstanceId - *((_DWORD *)v6 + 27)) < v2 )
          {
            IoPerfPcwAddEntityToCache((struct _IO_PERF_ENTITY_DATA *)(i - 14));
            goto LABEL_15;
          }
        }
      }
    }
    return v4;
  }
LABEL_15:
  v8 = InstanceId - *((_WORD *)v6 + 54);
  if ( v8 >= (unsigned __int16)v2 )
    return v4;
  v9 = v6[16] + 456LL * v8;
  IoPerfPcwGetIoTypeCounters((struct _IO_PERF_ENTITY_DATA *)v6, v8, (struct _IO_PERF_PCW_BUCKETIZED_DATA *)(v9 + 40));
  result = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v9 + 8), *(_DWORD *)v9, 1u, (PPCW_DATA)(v9 + 24));
  v4 = result;
  if ( result >= 0 )
    return v4;
  return result;
}
