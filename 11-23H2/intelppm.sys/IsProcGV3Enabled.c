/*
 * XREFs of IsProcGV3Enabled
 * Callers:
 *     ValidatePStateCapability
 * Callees:
 *     <none>
 */

char IsProcGV3Enabled()
{
  unsigned __int64 v0; // rax

  v0 = __readmsr(0x1A0u);
  return BYTE2(v0) & 1;
}
