/*
 * XREFs of ??1CAutoplayDeviceData@@EEAA@XZ @ 0x18053F888
 * Callers:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x18035A6E0 (--_GCAutoplayDeviceData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800086AC (-RevokeFromGIT@@YAXK@Z.c)
 *     ??$SafeRelease@UIAutoPlayUI@@@@YAXPEAPEAUIAutoPlayUI@@@Z @ 0x18053F850 (--$SafeRelease@UIAutoPlayUI@@@@YAXPEAPEAUIAutoPlayUI@@@Z.c)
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
