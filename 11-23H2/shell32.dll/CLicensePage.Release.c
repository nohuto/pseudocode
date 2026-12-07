/*
 * XREFs of ?Release@CLicensePage@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_PageCallback@CLicensePage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CLicensePage::Release(CLicensePage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLicensePage::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
