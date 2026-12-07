/*
 * XREFs of ?HasWordWheel@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetParentAndChildIDListFromItem
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall HasWordWheel(struct IShellItem *a1)
{
  struct IShellItem *v1; // rsi
  BOOL v2; // ebx
  LPVOID v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  v1 = a1;
  v2 = 0;
  ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
  while ( 1 )
  {
    if ( (int)GetParentAndChildIDListFromItem(v1, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v7, &pv) >= 0 )
    {
      v3 = pv;
      v4 = v7;
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      v2 = (int)GetMatchedFilterFromIDList(v4, (__int64)v3, v5, &v10) >= 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      CoTaskMemFree(pv);
      if ( v2 )
      {
        break;
      }
    }
    if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v1->lpVtbl->GetParent)(v1, &v9) < 0 )
    {
      break;
    }
    ((void (__fastcall *)(struct IShellItem *))v1->lpVtbl->Release)(v1);
    v1 = v9;
  }
  ((void (__fastcall *)(struct IShellItem *))v1->lpVtbl->Release)(v1);
  return v2;
}
