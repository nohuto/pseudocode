/*
 * XREFs of ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 *     __security_check_cookie
 *     BindCtx_AddObjectParam_13
 *     memset_0
 *     PathComparePaths
 *     SHCreateItemFromRelativeName
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_GetItemDest(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        DWORD a3,
        struct IShellItem **a4)
{
  int Data; // ebx
  struct IShellItem *v9; // rcx
  const WCHAR *v10; // rdx
  __int64 v11; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v15; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = 0LL;
  Data = -2147467259;
  if ( *((_QWORD *)this + 32) )
  {
    pbc = 0LL;
    v9 = (struct IShellItem *)*((_QWORD *)this + 26);
    if ( v9 )
    {
      Data = IShellItem_GetFindData(v9, &v15);
      if ( Data < 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
        return (unsigned int)Data;
      }
      v15.cFileName[0] = 0;
      v15.cAlternateFileName[0] = 0;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
    }
    else
    {
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
      memset_0(&v15.ftCreationTime, 0, 0x24CuLL);
      v15.dwFileAttributes = a3;
    }
    Data = _CreateFileSysBindCtx(0LL, &v15, &pbc);
    if ( Data >= 0 )
    {
      v10 = (const WCHAR *)*((_QWORD *)this + 33);
      if ( !v10 || (PathComparePaths((WCHAR *)0x19, v10) & 0xA) == 0 )
      {
        goto LABEL_12;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Data = SHGetKnownFolderItem(
               &FOLDERID_PublicDesktop,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv);
      if ( Data >= 0 )
      {
        Data = BindCtx_AddObjectParam_13((__int64)pbc, v11, (__int64)ppv);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( Data >= 0 )
      {
LABEL_12:
        Data = SHCreateItemFromRelativeName(
                 *((IShellItem **)this + 32),
                 a2,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)a4);
      }
    }
    goto LABEL_13;
  }
  return (unsigned int)Data;
}
