/*
 * XREFs of IoPerfPcwBucketizedPerfCounterSetCallback @ 0x1C02B1380
 * Callers:
 *     <none>
 * Callees:
 *     ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0E00 (-IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0F90 (-IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwRemoveCounter@@YAXXZ @ 0x1C02B12E8 (-IoPerfPcwRemoveCounter@@YAXXZ.c)
 */

__int64 __fastcall IoPerfPcwBucketizedPerfCounterSetCallback(int a1, struct _PCW_MASK_INFORMATION *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // ebx
  unsigned int v7; // eax

  v4 = 0;
  KeEnterCriticalRegion();
  if ( !a1 )
  {
    _InterlockedIncrement(&dword_1C00ACFA8);
    goto LABEL_10;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    IoPerfPcwRemoveCounter();
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = IoPerfPcwEnumerateInstances(a2);
    goto LABEL_6;
  }
  if ( v6 == 1 )
  {
    v7 = IoPerfPcwCollectData(a2);
LABEL_6:
    v4 = v7;
  }
LABEL_10:
  KeLeaveCriticalRegion();
  return v4;
}
