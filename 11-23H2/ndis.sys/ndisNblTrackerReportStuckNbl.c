/*
 * XREFs of ?ndisNblTrackerReportStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callers:
 *     ?ndisNblTrackerWatchdogTimer@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callees:
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 */

void __fastcall ndisNblTrackerReportStuckNbl(struct _NDIS_NBL_TRACKER *a1)
{
  char *Pool2; // rax
  char *v3; // rbx
  struct _NDIS_MINIPORT_BLOCK *Context; // rcx
  int v5; // r8d

  if ( !*((_WORD *)a1 + 8) || *((_WORD *)a1 + 8) == 3 || (unsigned int)(*((__int16 *)a1 + 8) - 4) <= 1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'WTDN');
    v3 = Pool2;
    if ( Pool2 )
    {
      Context = (struct _NDIS_MINIPORT_BLOCK *)a1->Context;
      v5 = *((__int16 *)a1 + 8);
      *((_QWORD *)Pool2 + 2) = 0LL;
      *(_QWORD *)Pool2 = Context;
      *((_DWORD *)Pool2 + 2) = v5;
      *((_QWORD *)Pool2 + 4) = ndisNblTrackerWatchdogWorkerRoutine;
      *((_QWORD *)Pool2 + 5) = Pool2;
      if ( ndisReferenceMiniport(Context, 0x68u) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v3 + 16), NormalWorkQueue);
      }
      else
      {
        ExFreePoolWithTag(v3, 0);
      }
    }
  }
}
