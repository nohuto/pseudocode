/*
 * XREFs of GenerateUserAssocChangeNotification @ 0x180659BC4
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x18034F708 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 *     SetDefaultAssociation @ 0x180659D00 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x18065A270 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18000B978 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     BindCtx_AddObjectParam_18 @ 0x1801DDA5E (BindCtx_AddObjectParam_18.c)
 */

__int64 __fastcall GenerateUserAssocChangeNotification(char *a1)
{
  int FileSysBindCtx; // ebx
  __int64 *v3; // rbx
  __int64 v4; // rdx
  CDummyUnknown *v5; // r8
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v10[260]; // [rsp+48h] [rbp-B8h] BYREF

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    Buffer[3] = 42;
    FileSysBindCtx = StringCchCopyW((char *)v10, 256LL, a1);
    if ( FileSysBindCtx >= 0 )
    {
      pbc = 0LL;
      v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                         (__int64)&pbc,
                         &ppidl);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v3);
      FileSysBindCtx = _CreateFileSysBindCtx(0LL, 0LL, (struct IBindCtx **)v3);
      if ( FileSysBindCtx >= 0 )
      {
        FileSysBindCtx = BindCtx_AddObjectParam_18((__int64)pbc, v4, v5);
        if ( FileSysBindCtx >= 0 )
        {
          FileSysBindCtx = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0LL);
          if ( FileSysBindCtx >= 0 )
          {
            SHChangeNotify(0x8000000, 0, ppidl, 0LL);
            CoTaskMemFree(ppidl);
          }
        }
      }
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
    }
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)FileSysBindCtx;
}
