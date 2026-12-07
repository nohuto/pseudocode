/*
 * XREFs of ??1CAutoplayDeviceData@@EEAA@XZ
 * Callers:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIAutoPlayUI@@@@YAXPEAPEAUIAutoPlayUI@@@Z
 *     ?RevokeFromGIT@@YAXK@Z
 */

void __fastcall CAutoplayDeviceData::~CAutoplayDeviceData(CAutoplayDeviceData *this)
{
  unsigned int v2; // ecx

  *(_QWORD *)this = &CAutoplayDeviceData::`vftable';
  SafeRelease<IAutoPlayUI>((__int64 *)this + 67);
  v2 = *((_DWORD *)this + 133);
  if ( v2 != -1 )
  {
    RevokeFromGIT(v2);
    *((_DWORD *)this + 133) = -1;
  }
}
