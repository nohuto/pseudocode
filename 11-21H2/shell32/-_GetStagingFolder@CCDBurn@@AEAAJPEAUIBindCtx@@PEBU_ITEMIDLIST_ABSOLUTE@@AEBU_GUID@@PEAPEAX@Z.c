/*
 * XREFs of ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180162C80
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801624A0 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800249F4 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x180204920 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::_GetStagingFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v8; // r8d
  int BurnStagingPath; // ebx
  __int64 v10; // r8
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v13[520]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+448h] [rbp+348h]
  int v15; // [rsp+44Ch] [rbp+34Ch]
  struct _WIN32_FIND_DATAW v16; // [rsp+450h] [rbp+350h] BYREF

  memset_0(&pv, 0, 0x420uLL);
  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, v13, v8);
  if ( BurnStagingPath >= 0 )
  {
    v15 = -1;
    v14 = 19;
    memset_0(&v16.ftCreationTime, 0, 0x24CuLL);
    v16.dwFileAttributes = 19;
    BurnStagingPath = SHSimpleIDListFromFindDataAndFlags(v13, &v16, v10, (LPITEMIDLIST *)&pv);
    if ( BurnStagingPath >= 0 )
    {
      BurnStagingPath = CFSFolder_CreateFolder(0LL, a2, a3, &pv, &GUID_000214e6_0000_0000_c000_000000000046, a5);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)BurnStagingPath;
}
