/*
 * XREFs of ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1805DA3D4
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1800E0B30 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1805D98F8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x1805DA5D8 (-DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z.c)
 *     ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x1805DAA70 (-EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1805DAD70 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 */

HDDEDATA __fastcall DDE_HandleRequest(HSZ a1, HCONV a2)
{
  struct _DDECONV *v4; // rax
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(psz, 0, 0x208uLL);
  v4 = DDE_MapHConv(a2);
  if ( !v4 )
    return 0LL;
  DDEConv_Release(v4);
  DdeQueryStringW(g_dwDDEInst, a1, psz, 0x104u, 1200);
  if ( !psz[0] || !lstrcmpiW(psz, L"groups") || !lstrcmpiW(psz, L"Progman") )
    return EnumGroups(a1);
  if ( lstrcmpiW(psz, L"GetIcon") && lstrcmpiW(psz, L"GetDescription") && lstrcmpiW(psz, L"GetWorkingDir") )
    return EnumItemsInGroup(a1, psz);
  else
    return 0LL;
}
