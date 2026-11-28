/*
 * XREFs of ??1CINIPropSetStg@@MEAA@XZ @ 0x18042CDA8
 * Callers:
 *     ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x18042CE70 (--_GCINIPropSetStg@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z @ 0x1802D0854 (--$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z.c)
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
    RegCloseKey(v2);
}
