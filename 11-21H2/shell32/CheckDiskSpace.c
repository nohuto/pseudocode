/*
 * XREFs of CheckDiskSpace @ 0x180080A30
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageServiceMigratedLowDisk@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080A8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageServiceMigratedLowDisk@@@details@w.c)
 */

__int64 CheckDiskSpace()
{
  unsigned int v0; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageServiceMigratedLowDisk>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_StorageServiceMigratedLowDisk>::GetImpl'::`2'::impl,
    0LL);
  v0 = 0;
  if ( !(unsigned int)SHQueueUserWorkItem(CheckDiskSpaceThreadProc, 0LL, 0LL, 0LL, 0LL, 0LL, 0) )
    return (unsigned int)ResultFromKnownLastError();
  return v0;
}
