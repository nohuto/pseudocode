/*
 * XREFs of ??1CINIPropStg@@MEAA@XZ @ 0x18042CE18
 * Callers:
 *     ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x18042CEB0 (--_GCINIPropStg@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z @ 0x1802D0854 (--$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x18042DC40 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 */

void __fastcall CINIPropStg::~CINIPropStg(CINIPropStg *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CINIPropStg::`vftable';
  SafeRelease<ICachedPrivateProfile>((__int64 *)this + 19);
  CINIPropSetStg::Release(*((CINIPropSetStg **)this + 2));
  v2 = (HKEY)*((_QWORD *)this + 18);
  if ( v2 )
    RegCloseKey(v2);
}
