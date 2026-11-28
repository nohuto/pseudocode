/*
 * XREFs of ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A31A8
 * Callers:
 *     ?CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180431E80 (-CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180433670 (-OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A3C90 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A3D6C (-s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v8; // r11
  int v9; // eax
  unsigned int v10; // ebx
  int Instance; // eax
  __int64 v12; // r11
  int v13; // eax
  struct ITransferSource *v16; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( IsEqualGUID(a4, &IID_ITransferSource) )
  {
    if ( v8 )
      v9 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)v8 + 64LL))(
             v8,
             a3,
             &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v16);
    else
      v9 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)this + 112LL))(
             this,
             a3,
             &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v16);
    v10 = v9;
    if ( v9 >= 0 )
    {
      Instance = CLibrariesTransfer::s_CreateInstance(v16, a4, a5);
LABEL_13:
      v10 = Instance;
      ((void (__fastcall *)(struct ITransferSource *))v16->lpVtbl->Release)(v16);
    }
  }
  else if ( IsEqualGUID(a4, &IID_ITransferHelper) )
  {
    if ( v12 )
      v13 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)v12 + 64LL))(
              v12,
              a3,
              &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
              &v16);
    else
      v13 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)this + 112LL))(
              this,
              a3,
              &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
              &v16);
    v10 = v13;
    if ( v13 >= 0 )
    {
      Instance = CLibraryTransferHelper::s_CreateInstance((struct ITransferHelper *)v16, a4, a5);
      goto LABEL_13;
    }
  }
  else if ( v12 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HWND, const struct _GUID *, void **))(*(_QWORD *)v12 + 64LL))(
                           v12,
                           a3,
                           a4,
                           a5);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, const struct _GUID *, void **))(*(_QWORD *)this + 112LL))(
                           this,
                           a3,
                           a4,
                           a5);
  }
  return v10;
}
