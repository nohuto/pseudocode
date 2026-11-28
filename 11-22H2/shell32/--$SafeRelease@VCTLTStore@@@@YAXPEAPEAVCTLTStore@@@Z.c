/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x1801AFB8E
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x1801AFC0C (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ??1CComposeCallback@@AEAA@XZ @ 0x1803570E0 (--1CComposeCallback@@AEAA@XZ.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1801B05B0 (-Release@CTLTStore@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CTLTStore>(CTLTStore **a1)
{
  CTLTStore *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CTLTStore::Release(v1);
  return (int)v1;
}
