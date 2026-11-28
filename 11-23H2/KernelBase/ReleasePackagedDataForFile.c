/*
 * XREFs of ReleasePackagedDataForFile @ 0x180163C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x1800034AC (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall ReleasePackagedDataForFile(ExtendedPackagedAppContext *P)
{
  if ( P )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(P);
    Common::GlobalHeap::Free(P);
  }
}
