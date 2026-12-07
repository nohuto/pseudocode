/*
 * XREFs of USBType1NeedLockDelay
 * Callers:
 *     USBType1RenderCreatePin
 *     USBType1StateChangePin
 * Callees:
 *     <none>
 */

char __fastcall USBType1NeedLockDelay(__int64 a1)
{
  __int64 v1; // rcx
  char result; // al

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 160LL);
  result = 0;
  if ( *(_BYTE *)(v1 + 4) )
  {
    if ( *(_WORD *)(v1 + 5) )
    {
      return 1;
    }
  }
  return result;
}
