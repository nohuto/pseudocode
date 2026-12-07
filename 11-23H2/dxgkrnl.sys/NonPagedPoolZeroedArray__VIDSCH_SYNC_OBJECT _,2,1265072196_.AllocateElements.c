/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$01$0ELGHHIEE@@@QEAAPEAPEAU_VIDSCH_SYNC_OBJECT@@I@Z
 * Callers:
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,1265072196>::AllocateElements(
        PVOID *a1,
        unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 2 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 8LL * a2);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 8 )
    {
      return 0LL;
    }
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, 'KgxD');
  }
  result = *a1;
  *((_DWORD *)a1 + 6) = a2;
  return result;
}
