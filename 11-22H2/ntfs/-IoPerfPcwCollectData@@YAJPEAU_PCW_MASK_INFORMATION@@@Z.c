/*
 * XREFs of ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0FA0
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x1C02B1520 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0EAC (-IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0FF8 (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 */

__int64 __fastcall IoPerfPcwCollectData(struct _PCW_MASK_INFORMATION *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx

  ExAcquireResourceExclusiveLite(&stru_1C00ACF08, 1u);
  if ( a1->InstanceId == -1 )
    v2 = IoPerfPcwCollectAllInstances(a1);
  else
    v2 = IoPerfPcwCollectOneInstance(a1);
  v3 = v2;
  ExReleaseResourceLite(&stru_1C00ACF08);
  return v3;
}
