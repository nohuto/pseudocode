/*
 * XREFs of GenerateUserAssocChangeNotification
 * Callers:
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z
 *     SetDefaultAssociation
 *     SetDefaultAssociationForAssocHandler
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     BindCtx_AddObjectParam_18
 *     SHParseDisplayName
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
