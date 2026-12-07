/*
 * XREFs of IsMiPActive
 * Callers:
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?IsPointerMessageTouchpad@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KG@Z
 *     ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 *     MiPCheckMsgFilter
 * Callees:
 *     <none>
 */

__int64 __fastcall IsMiPActive(__int64 a1, __int64 a2)
{
  int v2; // eax

  if ( a2 != 1
    && !*(_QWORD *)(a1 + 616)
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 432) + 824LL) & 4) != 0 || (*(_DWORD *)(a1 + 1280) & 0x6000000) != 0) )
  {
    if ( !a2 )
    {
      return 1LL;
    }
    v2 = *(_DWORD *)(a2 + 100);
    if ( (v2 & 0x20) == 0 )
    {
      return (~v2 & 0x8000000u) >> 27;
    }
  }
  return 0LL;
}
