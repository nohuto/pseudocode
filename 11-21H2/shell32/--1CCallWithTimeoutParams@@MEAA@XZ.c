/*
 * XREFs of ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x18050BD08
 * Callers:
 *     ??_GCCallWithTimeoutParams@@MEAAPEAXI@Z @ 0x1803BFDA0 (--_GCCallWithTimeoutParams@@MEAAPEAXI@Z.c)
 *     ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z @ 0x1803BFDE0 (--_ECGetVolumeInformationParams@@UEAAPEAXI@Z.c)
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x1803BFE20 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallWithTimeoutParams::~CCallWithTimeoutParams(CCallWithTimeoutParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCallWithTimeoutParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    CloseHandle(v2);
  *(_QWORD *)this = &CReferenceCounted::`vftable';
}
