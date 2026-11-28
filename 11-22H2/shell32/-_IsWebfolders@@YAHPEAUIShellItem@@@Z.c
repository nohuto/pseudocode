/*
 * XREFs of ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18059C81C
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x18059C2C8 (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FEF0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180076E2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _IsWebfolders(struct IShellItem *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  struct IShellItem *v4; // [rsp+20h] [rbp-38h] BYREF
  void *v5; // [rsp+28h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))a1->lpVtbl->GetParent)(a1, &v4) >= 0 )
  {
    if ( (int)SHGetTargetItem(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5) < 0
      || (((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4),
          v2 = (*(__int64 (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v5 + 32LL))(v5, &v4),
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5),
          v2 >= 0) )
    {
      if ( (int)GetItemNamespaceCLSID(v4, &rguid1) >= 0 && IsEqualGUID(&rguid1, &stru_18078E358) )
        v1 = 1;
      ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
    }
  }
  return v1;
}
