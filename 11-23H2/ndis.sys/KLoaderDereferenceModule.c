/*
 * XREFs of KLoaderDereferenceModule
 * Callers:
 *     ??1ExecutionContextLibrary@@QEAA@XZ
 *     ??1NdisPoll@@QEAA@XZ
 *     ?ndisCollectHistogramsForIoctl@@YAJW4NDIS_HISTOGRAM_TYPE@@_NPEAEKAEAK@Z
 * Callees:
 *     ?DereferenceModule@KLoader@@QEAAXPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall KLoaderDereferenceModule(struct KLOADER_MODULE_REFERENCE__ *a1)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x10u,
      (LPGUID)&WPP_cd4e9b2dabae38dbd591d3804b6301c7_Traceguids,
      a1);
  }
  KLoader::DereferenceModule(a1, a1);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x11u,
      (LPGUID)&WPP_cd4e9b2dabae38dbd591d3804b6301c7_Traceguids);
  }
}
