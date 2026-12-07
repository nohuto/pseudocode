/*
 * XREFs of RtlULongToUShort
 * Callers:
 *     RtlpGetDefaultLanguageBaseOrParent
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     <none>
 */

NTSTATUS RtlULongToUShort(ULONG ulOperand, USHORT *pusResult)
{
  USHORT v2; // r8

  if ( ulOperand > 0xFFFF )
  {
    v2 = -1;
  }
  else
  {
    v2 = ulOperand;
  }
  *pusResult = v2;
  return ulOperand > 0xFFFF ? 0xC0000095 : 0;
}
