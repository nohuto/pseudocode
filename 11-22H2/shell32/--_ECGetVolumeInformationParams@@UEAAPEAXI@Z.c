/*
 * XREFs of ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z @ 0x1801C1560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x1805A4078 (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 */

CGetVolumeInformationParams *__fastcall CGetVolumeInformationParams::`vector deleting destructor'(
        CGetVolumeInformationParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
