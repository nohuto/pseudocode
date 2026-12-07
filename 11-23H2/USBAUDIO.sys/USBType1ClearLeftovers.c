/*
 * XREFs of USBType1ClearLeftovers
 * Callers:
 *     USBType1HandleUrbError
 *     USBType1StateChangePin
 * Callees:
 *     <none>
 */

LONG __fastcall USBType1ClearLeftovers(_QWORD *a1)
{
  __int64 v1; // r8
  LONG result; // eax

  v1 = a1[19];
  *(_DWORD *)(v1 + 112) = 0;
  if ( *(_DWORD *)(v1 + 124) )
  {
    a1[10] += *(unsigned int *)(*(_QWORD *)(v1 + 144) + 36LL);
    a1[11] += *(unsigned int *)(*(_QWORD *)(v1 + 144) + 36LL);
    *(_DWORD *)(v1 + 124) = 0;
    return KeReleaseSemaphore((PRKSEMAPHORE)(v1 + 160), 0, 1, 0);
  }
  return result;
}
