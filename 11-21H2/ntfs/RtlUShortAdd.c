/*
 * XREFs of RtlUShortAdd @ 0x1C005626C
 * Callers:
 *     DplWrapProtect @ 0x1C0035930 (DplWrapProtect.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C006C544 (CalcEnterpriseIdsBufferSize.c)
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C0244CA0 (NtfsCopyUnicodeStringFromCountedString.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  bool v3; // cf
  USHORT v4; // dx

  v3 = (unsigned __int16)(usAddend + usAugend) < usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = -1;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 ? 0xC0000095 : 0;
}
