/*
 * XREFs of ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z
 * Callees:
 *     ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z
 *     ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

HDDEDATA __fastcall DDE_HandleRequest(HSZ a1, HCONV a2)
{
  struct _DDECONV *v4; // rax
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(psz, 0, 0x208uLL);
  v4 = DDE_MapHConv(a2);
  if ( !v4 )
  {
    return 0LL;
  }
  DDEConv_Release(v4);
  DdeQueryStringW(g_dwDDEInst, a1, psz, 0x104u, 1200);
  if ( !psz[0] || !lstrcmpiW(psz, L"groups") || !lstrcmpiW(psz, L"Progman") )
  {
    return EnumGroups(a1);
  }
  if ( lstrcmpiW(psz, L"GetIcon") && lstrcmpiW(psz, L"GetDescription") && lstrcmpiW(psz, L"GetWorkingDir") )
  {
    return EnumItemsInGroup(a1, (char *)psz);
  }
  else
  {
    return 0LL;
  }
}
