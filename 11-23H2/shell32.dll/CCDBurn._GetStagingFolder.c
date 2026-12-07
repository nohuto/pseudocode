/*
 * XREFs of ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CCDBurn::_GetStagingFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  int BurnStagingPath; // ebx
  __int64 v9; // r8
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[520]; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+448h] [rbp+348h]
  int v14; // [rsp+44Ch] [rbp+34Ch]
  struct _WIN32_FIND_DATAW v15; // [rsp+450h] [rbp+350h] BYREF

  memset_0(&pv, 0, 0x420uLL);
  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, v12);
  if ( BurnStagingPath >= 0 )
  {
    v14 = -1;
    v13 = 19;
    memset_0(&v15.ftCreationTime, 0, 0x24CuLL);
    v15.dwFileAttributes = 19;
    BurnStagingPath = SHSimpleIDListFromFindDataAndFlags(v12, &v15, v9, (LPITEMIDLIST *)&pv);
    if ( BurnStagingPath >= 0 )
    {
      BurnStagingPath = CFSFolder_CreateFolder(
                          0LL,
                          (__int64)a2,
                          (__int64)a3,
                          (__int64)&pv,
                          (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                          (__int64)a5);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)BurnStagingPath;
}
