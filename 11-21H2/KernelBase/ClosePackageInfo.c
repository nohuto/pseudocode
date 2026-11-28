/*
 * XREFs of ClosePackageInfo @ 0x180019BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180019BE4 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  void *v2; // rdx

  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)packageInfoReference);
  ARI::Free((ARI *)packageInfoReference, v2);
  return 0;
}
