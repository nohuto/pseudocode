/*
 * XREFs of ?Release@CLicensePage@@UEAAKXZ @ 0x180425900
 * Callers:
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x18042520C (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_PageCallback@CLicensePage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180427D00 (-s_PageCallback@CLicensePage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
