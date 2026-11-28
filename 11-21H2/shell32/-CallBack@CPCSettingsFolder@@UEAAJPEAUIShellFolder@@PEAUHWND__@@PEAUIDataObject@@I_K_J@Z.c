/*
 * XREFs of ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802C81B0
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x180004DA8 (IPropertyStore_GetString.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     CDefFolderMenu_MergeMenu @ 0x180165860 (CDefFolderMenu_MergeMenu.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802783D0 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8EB8 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_R.c)
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CC2A4 (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_REL.c)
 *     DataObj_GetHIDA @ 0x180594674 (DataObj_GetHIDA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPCSettingsFolder::CallBack(
        CPCSettingsFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int PropertyStorageFromIDList; // ebx
  _DWORD *HIDA; // rax
  const void *v10; // rcx
  _DWORD *v11; // rsi
  int v12; // edi
  __int64 v13; // r14
  char *v14; // rbx
  __int64 IsValid; // rax
  int v16; // edi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-91h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-21h] BYREF
  const WCHAR *v20; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-11h]
  __int64 v22; // [rsp+B8h] [rbp-9h]
  struct tagSTGMEDIUM v23; // [rsp+C0h] [rbp-1h] BYREF

  if ( a5 == 1 )
  {
    v16 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v16 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v23, a3);
    v11 = HIDA;
    if ( HIDA )
    {
      PropertyStorageFromIDList = 0;
      v12 = *HIDA - 1;
      if ( v12 >= 0 )
      {
        v13 = (unsigned int)*HIDA;
        do
        {
          if ( PropertyStorageFromIDList < 0 )
            break;
          v14 = 0LL;
          if ( (unsigned int)v12 < *v11 )
            v14 = (char *)v11 + (unsigned int)v11[v13 + 1];
          IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(v14);
          if ( (-(__int64)(IsValid != 0) & (IsValid + 14)) != 0 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v19);
            PropertyStorageFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
                                          v14,
                                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99);
            if ( PropertyStorageFromIDList >= 0 )
            {
              v20 = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
              v21 = -1LL;
              v22 = -1LL;
              PropertyStorageFromIDList = IPropertyStore_GetString(v19, (__int64)&PKEY_ParsingPath, (PWSTR *)&v20);
              if ( PropertyStorageFromIDList >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 134218240;
                pExecInfo.nShow = 1;
                pExecInfo.lpVerb = L"open";
                pExecInfo.lpFile = v20;
                pExecInfo.hInstApp = (HINSTANCE)*((_QWORD *)this + 6);
                if ( ShellExecuteExW(&pExecInfo) )
                  PropertyStorageFromIDList = 0;
                else
                  PropertyStorageFromIDList = ResultFromKnownLastError();
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v19);
          }
          else
          {
            PropertyStorageFromIDList = -2147024809;
          }
          v13 = (unsigned int)(v13 - 1);
          --v12;
        }
        while ( v12 >= 0 );
      }
      ReleaseStgMediumHGLOBAL(v10, &v23);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (CHAR *)a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_180655F10);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)PropertyStorageFromIDList;
}
