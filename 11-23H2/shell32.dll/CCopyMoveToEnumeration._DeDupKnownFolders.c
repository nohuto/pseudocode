/*
 * XREFs of ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToEnumeration::_DeDupKnownFolders(CCopyMoveToEnumeration *this, struct IUnknown *a2)
{
  HRESULT v2; // ebx
  unsigned int i; // edi
  struct IUnknown *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = 0;
  ATL::AtlComPtrAssign(&v5, a2);
  for ( i = 0; i < 6; ++i )
  {
    if ( v2 < 0 )
    {
      break;
    }
    ppv = 0LL;
    v2 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)&unk_180824930 + (int)i,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             v5,
             805306368LL,
             &v6);
      if ( v2 >= 0 )
      {
        v2 = v6 == 0 ? 0x80004005 : 0;
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  return (unsigned int)v2;
}
