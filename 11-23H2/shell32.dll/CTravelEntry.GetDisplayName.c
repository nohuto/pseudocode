/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 *     ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z
 * Callees:
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ILFindLastID
 *     SHCleanupUrlForDisplay
 *     SHGetFilterNameForIDList
 */

__int64 __fastcall CTravelEntry::GetDisplayName(CTravelEntry *this, char *a2, unsigned int a3)
{
  __int64 v3; // rdi
  char *v6; // r8
  const ITEMIDLIST *v7; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  if ( !a2 )
  {
    return 2147942487LL;
  }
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
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(v7);
      if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
      {
        StringCchCopyW(a2, v3, (char *)pv);
        CoTaskMemFree(pv);
      }
      if ( !*(_WORD *)a2 )
      {
        GetUnescapedUrlIfAppropriate(*((const ITEMIDLIST **)this + 7), (unsigned __int16 *)a2, v3);
      }
    }
  }
  SHCleanupUrlForDisplay((WCHAR *)a2, v3);
  return *(_WORD *)a2 == 0 ? 0x80004005 : 0;
}
