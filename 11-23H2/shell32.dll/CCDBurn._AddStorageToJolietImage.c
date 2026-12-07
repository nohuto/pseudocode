/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetShellClassInfo
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_AddStorageToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        PCWSTR pszPathIn,
        unsigned int a6)
{
  HRESULT v11; // ebx
  CCDBurn *v12; // rcx
  int v13; // eax
  struct tagSTATSTG v14; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSTATSTG v15; // [rsp+90h] [rbp-70h] BYREF
  struct tagSTATSTG pszMore; // [rsp+E0h] [rbp-20h] BYREF
  int v17; // [rsp+130h] [rbp+30h] BYREF
  __int64 v18; // [rsp+138h] [rbp+38h] BYREF
  struct IStorage *v19; // [rsp+140h] [rbp+40h] BYREF
  struct IFsiDirectoryItem *v20; // [rsp+148h] [rbp+48h] BYREF
  WCHAR pszPathOut[264]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR String1[264]; // [rsp+360h] [rbp+260h] BYREF

  if ( *((_DWORD *)this + 178) )
  {
    return 2147943623LL;
  }
  v18 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, __int64 *))a4->lpVtbl->EnumElements)(
          a4,
          0LL,
          0LL,
          0LL,
          &v18);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v18 + 24LL))(
              v18,
              1LL,
              &pszMore,
              &v17);
      if ( v11 >= 0 )
      {
        while ( v17 )
        {
          if ( pszMore.type == 1 )
          {
            v20 = 0LL;
            v14 = pszMore;
            v13 = CCDBurn::_CreateDirInJolietImage(v12, a2, a3, &v14, &v20);
            v11 = v13;
            if ( v13 < 0 )
            {
              if ( v13 == -1062555360 )
              {
                *((_QWORD *)this + 94) = *((_QWORD *)this + 92) - *((_QWORD *)this + 93);
              }
              else
              {
                *((_QWORD *)this + 94) = 0LL;
              }
            }
            else
            {
              v19 = 0LL;
              v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _QWORD, _DWORD, struct IStorage **))a4->lpVtbl->OpenStorage)(
                      a4,
                      pszMore.pwcsName,
                      0LL,
                      0LL,
                      0LL,
                      0,
                      &v19);
              if ( v11 >= 0 )
              {
                v11 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore.pwcsName);
                if ( v11 >= 0 )
                {
                  v11 = CCDBurn::_AddStorageToJolietImage(this, a2, v20, v19, pszPathOut, a6 + 1);
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
          }
          else if ( pszMore.type == 2 )
          {
            if ( !a6
              && CompareStringOrdinal(pszMore.pwcsName, -1, L"desktop.ini", -1, 1) == 2
              && (int)CCDBurn::_GetStagingAreaLocalizedResource((char *)pszPathOut) >= 0
              && (unsigned int)GetShellClassInfo(pszPathIn, (__int64)L"LocalizedResourceName", String1)
              && CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2 )
            {
              v11 = 0;
            }
            else
            {
              v15 = pszMore;
              v11 = CCDBurn::_AddStreamToJolietImage(this, a2, a3, a4, &v15, pszPathIn);
            }
          }
          CoTaskMemFree(pszMore.pwcsName);
          if ( *((_DWORD *)this + 178) )
          {
            v11 = -2147023673;
            goto LABEL_31;
          }
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v18 + 24LL))(
                    v18,
                    1LL,
                    &pszMore,
                    &v17);
            if ( v11 >= 0 )
            {
              continue;
            }
          }
          goto LABEL_31;
        }
        v11 = 0;
      }
    }
  }
LABEL_31:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
  return (unsigned int)v11;
}
