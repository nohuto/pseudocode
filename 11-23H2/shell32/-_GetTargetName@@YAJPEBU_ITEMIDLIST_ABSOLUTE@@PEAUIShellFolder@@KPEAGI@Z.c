/*
 * XREFs of ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x18055CEEC
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18055C4E4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802A3494 (IUnknown_GetFolderTargetIDList.c)
 */

__int64 __fastcall _GetTargetName(const ITEMIDLIST *a1, IUnknown *a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  if ( (int)IUnknown_GetFolderTargetIDList(a2, (LPITEMIDLIST *)&pv) >= 0 )
    a1 = (const ITEMIDLIST *)pv;
  v6 = SHGetNameAndFlagsW(a1, 0x8000u, a4, 0x104u, 0LL);
  CoTaskMemFree(pv);
  return v6;
}
