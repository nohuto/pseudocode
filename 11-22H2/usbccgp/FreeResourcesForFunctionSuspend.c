/*
 * XREFs of FreeResourcesForFunctionSuspend @ 0x1C002B6CC
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C0024B40 (CreateStaticFunctionPDOs.c)
 *     FreeFunctionPDOResources @ 0x1C002B614 (FreeFunctionPDOResources.c)
 * Callees:
 *     USBD_UrbFree @ 0x1C000AEF0 (USBD_UrbFree.c)
 */

void __fastcall FreeResourcesForFunctionSuspend(__int64 a1)
{
  _QWORD *v1; // rbx
  struct _IO_WORKITEM *v3; // rcx
  _IRP *v4; // rcx
  struct _IO_WORKITEM *v5; // rcx
  _IRP *v6; // rcx
  struct _URB *v7; // rdx

  v1 = *(_QWORD **)(a1 + 384);
  if ( v1 )
  {
    v3 = (struct _IO_WORKITEM *)v1[1];
    if ( v3 )
    {
      IoFreeWorkItem(v3);
      v1[1] = 0LL;
    }
    v4 = (_IRP *)v1[5];
    if ( v4 )
    {
      IoFreeIrp(v4);
      v1[5] = 0LL;
    }
    v5 = (struct _IO_WORKITEM *)v1[10];
    if ( v5 )
    {
      IoFreeWorkItem(v5);
      v1[10] = 0LL;
    }
    v6 = (_IRP *)v1[9];
    if ( v6 )
    {
      IoFreeIrp(v6);
      v1[9] = 0LL;
    }
    v7 = (struct _URB *)v1[8];
    if ( v7 )
    {
      USBD_UrbFree(*(USBD_HANDLE *)(*(_QWORD *)(a1 + 232) + 1344LL), v7);
      v1[8] = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 384), 0x43627355u);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
}
