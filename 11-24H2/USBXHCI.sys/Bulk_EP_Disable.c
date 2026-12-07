/*
 * XREFs of Bulk_EP_Disable
 * Callers:
 *     <none>
 * Callees:
 *     Controller_IsControllerAccessible
 */

char __fastcall Bulk_EP_Disable(__int64 a1)
{
  signed __int32 v2; // eax

  LOBYTE(v2) = Controller_IsControllerAccessible(*(_QWORD *)(a1 + 40));
  while ( (_BYTE)v2 )
  {
    _m_prefetchw((const void *)(a1 + 108));
    v2 = _InterlockedOr((volatile signed __int32 *)(a1 + 108), 0);
    if ( ((v2 - 1) & 0xFFFFFFFD) != 0 )
    {
      if ( v2 )
      {
        _InterlockedExchange((volatile __int32 *)(a1 + 108), 0);
      }
      return v2;
    }
    LOBYTE(v2) = Controller_IsControllerAccessible(*(_QWORD *)(a1 + 40));
  }
  return v2;
}
