/*
 * XREFs of ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18069BCF8
 * Callers:
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x180164DDC (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18069BE20 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 */

__int64 __fastcall GetFilteredShellItem(struct IShellItem *a1, struct IShellItem **a2)
{
  HRESULT ImageFileExtensionFilterCondition; // ebx
  int v5; // eax
  struct ICondition *v6; // rdi
  LPVOID v8; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF
  struct ICondition *v10; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  ImageFileExtensionFilterCondition = CoCreateInstance(
                                        &GUID_36a479ef_8b67_4d01_8dda_753cfcb2dd96,
                                        0LL,
                                        0x15u,
                                        &GUID_a4cbb5d1_b912_4bf6_a96b_b02855169492,
                                        &v8);
  if ( ImageFileExtensionFilterCondition >= 0 )
  {
    ImageFileExtensionFilterCondition = GetImageFileExtensionFilterCondition(&v10);
    if ( ImageFileExtensionFilterCondition >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 0LL, &pv);
      v6 = v10;
      ImageFileExtensionFilterCondition = v5;
      if ( v5 >= 0 )
      {
        ImageFileExtensionFilterCondition = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, LPVOID, struct ICondition *, GUID *, struct IShellItem **))(*(_QWORD *)v8 + 24LL))(
                                              v8,
                                              a1,
                                              pv,
                                              v10,
                                              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                              a2);
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct ICondition *))v6->lpVtbl->Release)(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ImageFileExtensionFilterCondition;
}
