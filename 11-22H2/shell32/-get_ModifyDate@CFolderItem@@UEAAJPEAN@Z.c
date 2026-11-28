/*
 * XREFs of ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x18065DDB0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetDataFromIDListW @ 0x1800DC480 (SHGetDataFromIDListW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x1801DDFB0 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::get_ModifyDate(CFolderItem *this, double *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  _FILETIME LocalFileTime; // [rsp+30h] [rbp-288h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-280h] BYREF
  _BYTE pv[20]; // [rsp+50h] [rbp-268h] BYREF
  FILETIME FileTime; // [rsp+64h] [rbp-254h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  *a2 = 0.0;
  v5 = CFolderItem::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( SHGetDataFromIDListW(*(IShellFolder **)(*(_QWORD *)(v4 + 88) + 104LL), *(LPCITEMIDLIST *)(v4 + 96), 1, pv, 592) >= 0 )
    {
      if ( FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
      {
        if ( FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
          return SystemTimeToVariantTime(&SystemTime, a2) == 0;
      }
    }
  }
  return (unsigned int)v5;
}
