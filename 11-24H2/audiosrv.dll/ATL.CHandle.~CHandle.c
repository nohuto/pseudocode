/*
 * XREFs of ??1CHandle@ATL@@QEAA@XZ
 * Callers:
 *     ??0AtmosCheck@@QEAA@XZ
 *     ??1CaptureMonitor@CMonitorManager@@IEAA@XZ
 *     ??1CEvent@ATL@@QEAA@XZ
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_NPEBU_tlgProvider_t@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHandle::~CHandle(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    CloseHandle(v2);
    *this = 0LL;
  }
}
