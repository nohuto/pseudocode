/*
 * XREFs of ReleasePackagedDataForFile @ 0x180159EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x1800049B0 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall ReleasePackagedDataForFile(ExtendedPackagedAppContext *a1)
{
  if ( a1 )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(a1);
    Common::GlobalHeap::Free(a1);
  }
}
