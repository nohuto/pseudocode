/*
 * XREFs of ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1801C6180
 * Callers:
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180059214 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ?CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z @ 0x180480360 (-CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z.c)
 *     ?CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z @ 0x1804803E0 (-CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180481CD0 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180481DD8 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x180481E8C (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x180480B34 (-GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CTravelEntry::CanInvoke(CTravelEntry *this, struct IUnknown *a2, int a3)
{
  unsigned int v3; // ebx
  bool v4; // zf
  struct IUnknown *v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 9) == 2;
  v6 = 0LL;
  if ( (!v4 || a3) && (int)CTravelEntry::GetIndexBrowser(this, a2, &v6) >= 0 )
    v3 = 1;
  SafeRelease<IUnknown>((__int64 *)&v6);
  return v3;
}
