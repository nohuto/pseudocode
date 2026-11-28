/*
 * XREFs of FlpInitializeProviderState @ 0x1C00CB128
 * Callers:
 *     Fl68Start @ 0x1C00CAC90 (Fl68Start.c)
 *     FlRdmaStart @ 0x1C00CAD30 (FlRdmaStart.c)
 *     Fl48Start @ 0x1C00CADC0 (Fl48Start.c)
 *     Fl6tStart @ 0x1C00CAE60 (Fl6tStart.c)
 *     Fl4tStart @ 0x1C00D2070 (Fl4tStart.c)
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00CB198 (FlpInitializeInterfaceSet.c)
 */

__int64 __fastcall FlpInitializeProviderState(__int64 a1)
{
  PIO_WORKITEM WorkItem; // rax
  __int64 v3; // rax
  __int64 result; // rax

  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *(_QWORD *)(a1 + 512) = WorkItem;
  if ( WorkItem )
  {
    v3 = NetioAllocateAndInitializeStackBlock(0LL, 1112763462LL);
    *(_QWORD *)(a1 + 648) = v3;
    if ( v3 )
    {
      FlpInitializeInterfaceSet(a1 + 440);
      result = 0LL;
      *(_BYTE *)a1 = 1;
      return result;
    }
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 512));
  }
  return 3221225626LL;
}
