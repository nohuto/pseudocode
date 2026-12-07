/*
 * XREFs of ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     IUnknown_GetFolderTargetIDList
 */

__int64 __fastcall _GetTargetName(const ITEMIDLIST *a1, IUnknown *a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  if ( (int)IUnknown_GetFolderTargetIDList(a2, (LPITEMIDLIST *)&pv) >= 0 )
  {
    a1 = (const ITEMIDLIST *)pv;
  }
  v6 = SHGetNameAndFlagsW(a1, 0x8000u, a4, 0x104u, 0LL);
  CoTaskMemFree(pv);
  return v6;
}
