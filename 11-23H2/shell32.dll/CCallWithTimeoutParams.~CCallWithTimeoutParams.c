/*
 * XREFs of ??1CCallWithTimeoutParams@@MEAA@XZ
 * Callers:
 *     ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z
 *     ??_GCCallWithTimeoutParams@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CCallWithTimeoutParams::~CCallWithTimeoutParams(CCallWithTimeoutParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCallWithTimeoutParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CloseHandle(v2);
  }
  *(_QWORD *)this = &CReferenceCounted::`vftable';
}
