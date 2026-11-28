/*
 * XREFs of ?GetIdentityItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180147924
 * Callers:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x180147EBC (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIdentityItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  int v6; // ebx
  struct IBindCtx *v8; // [rsp+48h] [rbp+10h] BYREF
  const struct _GUID *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IBindCtx **))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v8) < 0 )
    return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  v6 = ((__int64 (__fastcall *)(struct IBindCtx *, const struct _GUID **))v8->RevokeObjectBound)(v8, &v9);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v9->Data1)(
           v9,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v9->Data1 + 16LL))(v9);
  }
  ((void (__fastcall *)(struct IBindCtx *))v8->Release)(v8);
  if ( v6 < 0 )
    return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return (unsigned int)v6;
}
