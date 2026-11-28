/*
 * XREFs of ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1803B10E8
 * Callers:
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x18047ECA8 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051AA10 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPL_GetHashedAppletId(LPCITEMIDLIST pidl, BYTE *pbHash)
{
  OLECHAR *p_sz; // rcx
  WCHAR *FileNameW; // rbx
  __int64 v5; // rcx
  DWORD v6; // edx
  BYTE *v7; // rcx
  unsigned __int64 v8; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[2]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR sz; // [rsp+54h] [rbp-ACh] BYREF

  *(_DWORD *)pbHash = 0;
  if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW((__int64)ppv, ppidlLast[0], 32769LL, pszPath, 0x104u) >= 0 )
    {
      if ( pszPath[0] == 58 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( pszPath[v8] );
        if ( v8 <= 2 )
          goto LABEL_16;
        p_sz = &sz;
      }
      else
      {
        p_sz = pszPath;
        if ( pszPath[0] != 123 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          CharLowerW(FileNameW);
          if ( FileNameW )
          {
            v5 = -1LL;
            do
              ++v5;
            while ( FileNameW[v5] );
            v6 = 2 * v5;
            v7 = (BYTE *)FileNameW;
            goto LABEL_15;
          }
LABEL_14:
          v6 = 16;
          v7 = (BYTE *)ppidlLast;
LABEL_15:
          HashData(v7, v6, pbHash, 4u);
          goto LABEL_16;
        }
      }
      if ( CLSIDFromString(p_sz, (LPCLSID)ppidlLast) >= 0 )
        goto LABEL_14;
    }
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
