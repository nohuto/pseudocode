/*
 * XREFs of RtlUShortAdd @ 0x1C01C9B88
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38 (WfpAleAcquireTokenInformationFromToken.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01C9540 (CalcEnterpriseIdsBufferSize.c)
 *     CreateFqbnString @ 0x1C01CAD10 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01CAF68 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01CB5F8 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01D5E60 (SegLibPvtGetTcpDataOffset.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01D8814 (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01D9558 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01D96BC (SegLibPvtUsoParseHeaders.c)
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
