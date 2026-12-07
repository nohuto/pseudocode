/*
 * XREFs of ??1CINIPropStg@@MEAA@XZ
 * Callers:
 *     ??_GCINIPropStg@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z
 *     ?Release@CINIPropSetStg@@UEAAKXZ
 */

void __fastcall CINIPropStg::~CINIPropStg(CINIPropStg *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CINIPropStg::`vftable';
  SafeRelease<ICachedPrivateProfile>((__int64 *)this + 19);
  CINIPropSetStg::Release(*((CINIPropSetStg **)this + 2));
  v2 = (HKEY)*((_QWORD *)this + 18);
  if ( v2 )
  {
    RegCloseKey(v2);
  }
}
