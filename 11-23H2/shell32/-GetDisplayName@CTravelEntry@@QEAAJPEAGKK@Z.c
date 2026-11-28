/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180480A1C
 * Callers:
 *     ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x180480C20 (-GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x180480C90 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180482230 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180480E1C (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     SHGetFilterNameForIDList @ 0x1804827B8 (SHGetFilterNameForIDList.c)
 *     SHCleanupUrlForDisplay @ 0x18063C944 (SHCleanupUrlForDisplay.c)
 */

__int64 __fastcall CTravelEntry::GetDisplayName(CTravelEntry *this, char *a2, unsigned int a3)
{
  __int64 v3; // rdi
  char *v6; // r8
  const ITEMIDLIST *v7; // rcx
  LPITEMIDLIST ID; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  *(_WORD *)a2 = 0;
  v6 = (char *)*((_QWORD *)this + 10);
  if ( v6 && *(_WORD *)v6 )
  {
    StringCchCopyW(a2, (unsigned int)v3, v6);
  }
  else
  {
    v7 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
    if ( v7 )
    {
      ID = ILFindLastID(v7);
      if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
      {
        StringCchCopyW(a2, v3, (char *)pv);
        CoTaskMemFree(pv);
      }
      if ( !*(_WORD *)a2 )
        GetUnescapedUrlIfAppropriate(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 7), (unsigned __int16 *)a2, v3);
    }
  }
  SHCleanupUrlForDisplay(a2, (unsigned int)v3);
  return *(_WORD *)a2 == 0 ? 0x80004005 : 0;
}
