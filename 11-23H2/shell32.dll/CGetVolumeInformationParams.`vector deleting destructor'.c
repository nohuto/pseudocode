/*
 * XREFs of ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGetVolumeInformationParams *__fastcall CGetVolumeInformationParams::`vector deleting destructor'(
        CGetVolumeInformationParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
