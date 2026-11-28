/*
 * XREFs of ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x1803BFE20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x18050BD08 (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 */

CGetVolumeNameForVolumeMountPointParams *__fastcall CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(
        CGetVolumeNameForVolumeMountPointParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
