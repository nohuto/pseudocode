/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x18048130C
 * Callers:
 *     ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x180481510 (-GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x180481580 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180482B20 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x18048170C (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     SHGetFilterNameForIDList @ 0x1804830A8 (SHGetFilterNameForIDList.c)
 *     SHCleanupUrlForDisplay @ 0x18063D394 (SHCleanupUrlForDisplay.c)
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
