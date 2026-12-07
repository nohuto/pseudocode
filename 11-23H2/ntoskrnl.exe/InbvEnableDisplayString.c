/*
 * XREFs of InbvEnableDisplayString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall InbvEnableDisplayString(char a1)
{
  char result; // al

  result = byte_140C6AC0C;
  byte_140C6AC0C = a1;
  return result;
}
