/*
 * XREFs of ??1CINIPropSetStg@@MEAA@XZ
 * Callers:
 *     ??_GCINIPropSetStg@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z
 */

void __fastcall CINIPropSetStg::~CINIPropSetStg(CINIPropSetStg *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CINIPropSetStg::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
  SafeRelease<ICachedPrivateProfile>((__int64 *)this + 7);
  LocalFree(*((HLOCAL *)this + 6));
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
  {
    RegCloseKey(v2);
  }
}
