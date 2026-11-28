/*
 * XREFs of ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x1805AE2B0
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1805AC450 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1801E01C4 (DPA_DeletePtr.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18028C5CC (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18038E2DC (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 */

HRESULT __fastcall CPublishedUsersFilesDescription::_PruneToUsersProfile(__int64 a1, HDPA *a2, char a3)
{
  HRESULT result; // eax
  int v6; // ebx
  INT_PTR v7; // rdi
  BOOL v8; // esi
  PVOID Ptr; // r14
  struct IShellItem *v10; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF

  result = SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS|KF_FLAG_DONT_VERIFY,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&ppv);
  if ( result >= 0 )
  {
    if ( *a2 )
    {
      v6 = *(_DWORD *)*a2 - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        do
        {
          v8 = 1;
          Ptr = DPA_GetPtr(*a2, v7);
          if ( (*(int (__fastcall **)(PVOID, GUID *, struct IShellItem **))(*(_QWORD *)Ptr + 40LL))(
                 Ptr,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v10) < 0 )
            goto LABEL_14;
          if ( IsLibrary(v10) )
          {
            if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v10->lpVtbl->GetParent)(v10, &v11) >= 0 )
            {
              v8 = !AreItemsEqualByPath(v11, ppv);
              ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
            }
          }
          else
          {
            v8 = 0;
          }
          ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          if ( v8 || a3 && (*(int (__fastcall **)(PVOID, int *))(*(_QWORD *)Ptr + 56LL))(Ptr, &v13) >= 0 && !v13 )
          {
LABEL_14:
            DPA_DeletePtr(*a2, v6);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          }
          --v7;
          --v6;
        }
        while ( v6 >= 0 );
      }
    }
    return ((__int64 (__fastcall *)(struct IShellItem *))ppv->lpVtbl->Release)(ppv);
  }
  return result;
}
