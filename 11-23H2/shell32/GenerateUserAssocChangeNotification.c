/*
 * XREFs of GenerateUserAssocChangeNotification @ 0x180659184
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x18034EF18 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 *     SetDefaultAssociation @ 0x1806592C0 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180659830 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180014418 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     BindCtx_AddObjectParam_18 @ 0x1801DDECE (BindCtx_AddObjectParam_18.c)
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
