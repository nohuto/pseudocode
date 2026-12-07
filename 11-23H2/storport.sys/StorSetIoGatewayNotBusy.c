/*
 * XREFs of StorSetIoGatewayNotBusy
 * Callers:
 *     RaidAdapterDeferredRoutine
 *     StorRemoveIoGatewayItem
 *     StorSetIoGatewayBusy
 * Callees:
 *     StorSetAllIoGatewayNotBusy
 */

__int64 __fastcall StorSetIoGatewayNotBusy(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(result + 904) > 1u && a2 )
    {
      return StorSetAllIoGatewayNotBusy(*(_QWORD *)(a1 + 48));
    }
    else if ( *(_DWORD *)(a1 + 40) )
    {
      result = *(unsigned int *)(a1 + 28);
      *(_DWORD *)(a1 + 40) = 0;
      *(_DWORD *)(a1 + 32) = result;
    }
  }
  return result;
}
