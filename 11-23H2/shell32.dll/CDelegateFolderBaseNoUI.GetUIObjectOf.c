/*
 * XREFs of ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     ?GetUIObjectOf@CDelegateFolderBase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIDefaultExtractIconInit@@@@YAXPEAPEAUIDefaultExtractIconInit@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateDefaultExtractIcon
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetUIObjectOf(
        CDelegateFolderBaseNoUI *this,
        HWND a2,
        int a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  __int64 v8; // rax
  __int64 v9; // rax
  int PropertyStorageFromIDList; // ebx
  __int64 v12; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-18h] BYREF

  *a7 = 0LL;
  if ( a3 != 1 )
  {
    return (unsigned int)-2147467262;
  }
  v8 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
  {
    v8 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  }
  if ( !v8 )
  {
    goto LABEL_8;
  }
  v9 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
  {
    v9 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  }
  if ( v9 )
  {
    return (unsigned int)-2147467262;
  }
  else
  {
LABEL_8:
    PropertyStorageFromIDList = CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(
                                  *(unsigned __int16 **)a4,
                                  (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                                  &v15);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(char *, _BYTE *, __int64))(*((_QWORD *)this - 1) + 48LL))(
                                    (char *)this - 8,
                                    v16,
                                    v15);
      if ( PropertyStorageFromIDList >= 0 )
      {
        LODWORD(v12) = 131097;
        PropertyStorageFromIDList = SHRegGetCLSIDKey((__int64)v16, 0LL, 0LL, 0LL, v12, (__int64)&hKey);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 2LL);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, HKEY))(*(_QWORD *)ppv + 32LL))(ppv, hKey);
              if ( PropertyStorageFromIDList >= 0 )
              {
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
                                              ppv,
                                              0LL,
                                              3LL);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 48LL))(
                                                ppv,
                                                0LL,
                                                4LL);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(
                                                  ppv,
                                                  a5,
                                                  a7);
                  }
                }
              }
            }
          }
          SafeRelease<IDefaultExtractIconInit>((__int64 *)&ppv);
          RegCloseKey(hKey);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
