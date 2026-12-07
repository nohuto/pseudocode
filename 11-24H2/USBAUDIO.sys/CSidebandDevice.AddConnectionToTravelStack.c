/*
 * XREFs of ?AddConnectionToTravelStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@PEBUKSTOPOLOGY_CONNECTION@@@Z
 * Callers:
 *     ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseToCaptureBridgePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 *     ?TraverseToTerminalForDataFlowInPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 *     ?TraverseToTerminalForDataFlowOutPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::AddConnectionToTravelStack(
        struct _LIST_ENTRY *a1,
        const struct KSTOPOLOGY_CONNECTION *a2)
{
  struct KSTOPOLOGY_CONNECTION *Pool2; // rax
  _LIST_ENTRY *Flink; // rcx

  Pool2 = (struct KSTOPOLOGY_CONNECTION *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '5bxE');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1] = *a2;
  Flink = a1->Flink;
  if ( a1->Flink->Blink != a1 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&Pool2->FromNode = Flink;
  *(_QWORD *)&Pool2->ToNode = a1;
  Flink->Blink = (_LIST_ENTRY *)Pool2;
  a1->Flink = (_LIST_ENTRY *)Pool2;
  return 0LL;
}
