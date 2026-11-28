/*
 * XREFs of CountListEntries @ 0x1C002EEF8
 * Callers:
 *     CheckForWmCdcModemFunction @ 0x1C002ED2C (CheckForWmCdcModemFunction.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002FA80 (PopulateFunctionDescriptorElement.c)
 * Callees:
 *     <none>
 */

char __fastcall CountListEntries(_QWORD **a1)
{
  _QWORD *v1; // rdx
  char result; // al

  v1 = *a1;
  result = 0;
  while ( v1 != a1 )
  {
    v1 = (_QWORD *)*v1;
    ++result;
  }
  return result;
}
