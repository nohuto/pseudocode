/*
 * XREFs of RtlUShortAdd @ 0x1C01C16A4
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01C1060 (CalcEnterpriseIdsBufferSize.c)
 *     CreateFqbnString @ 0x1C01C24F0 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01C2748 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01C2DD4 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01CD8D8 (SegLibPvtGetTcpDataOffset.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01CFFAC (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01D0C58 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01D0DBC (SegLibPvtUsoParseHeaders.c)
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
