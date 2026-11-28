/*
 * XREFs of ReleasePackagedDataForFile @ 0x180135AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x180010800 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall ReleasePackagedDataForFile(ExtendedPackagedAppContext *P)
{
  if ( P )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(P);
    Common::GlobalHeap::Free(P);
  }
}
