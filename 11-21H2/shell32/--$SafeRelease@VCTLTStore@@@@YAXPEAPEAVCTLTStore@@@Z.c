/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180302EAC
 * Callers:
 *     ??1CComposeCallback@@AEAA@XZ @ 0x180302EF4 (--1CComposeCallback@@AEAA@XZ.c)
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x180302FE8 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1803049E0 (-Release@CTLTStore@@UEAAKXZ.c)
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
