/*
 * XREFs of Feature_2769793338__private_IsEnabledDeviceUsage
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 *     ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@AEAVSURFMEM@@1KK@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     NtGdiBitBltInternal
 *     NtGdiFillRgn
 *     NtGdiFrameRgn
 * Callees:
 *     Feature_2769793338__private_IsEnabledFallback
 */

__int64 Feature_2769793338__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2769793338__private_featureState & 0x10) != 0 )
  {
    return Feature_2769793338__private_featureState & 1;
  }
  else
  {
    return Feature_2769793338__private_IsEnabledFallback((unsigned int)Feature_2769793338__private_featureState, 3);
  }
}
