/*
 * XREFs of ?DxgkCddUnsubscribeWnfStateChange@@YAXPEAU_CDD_WNF_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkCddUnsubscribeWnfStateChange(_EX_RUNDOWN_REF *Context)
{
  _IO_WORKITEM *WorkItem; // rax

  ExWaitForRundownProtectionRelease(Context + 4);
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)g_pDriverObject);
  if ( WorkItem )
  {
    IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)DxgkUnsubscribeWnfStateChangeWork, DelayedWorkQueue, Context);
  }
  else
  {
    WdLogSingleEntry1(2LL, 3961LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed allocating workitem to unsubscribe the WNF callback.",
      3961LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
