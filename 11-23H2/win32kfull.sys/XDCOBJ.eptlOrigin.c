/*
 * XREFs of ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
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
 *     <none>
 */

struct EPOINTL *__fastcall XDCOBJ::eptlOrigin(XDCOBJ *this)
{
  return (struct EPOINTL *)(*(_QWORD *)this + 8 * ((*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) + 127LL));
}
