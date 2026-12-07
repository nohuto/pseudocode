/*
 * XREFs of ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z
 * Callers:
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z
 *     ?CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z
 *     ?CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z
 *     __security_check_cookie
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
  {
    v3 = 1;
  }
  SafeRelease<IUnknown>((__int64 *)&v6);
  return v3;
}
