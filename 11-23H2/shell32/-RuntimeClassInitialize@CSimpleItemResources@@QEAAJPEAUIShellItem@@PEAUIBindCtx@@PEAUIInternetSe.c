/*
 * XREFs of ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x1803898F8
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x1803880C0 (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z @ 0x18027F138 (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18035602C (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180388570 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     BindCtx_SetMode_3 @ 0x1803886B8 (BindCtx_SetMode_3.c)
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z @ 0x180388FE8 (-IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z @ 0x180389098 (-IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSimpleItemResources::RuntimeClassInitialize(
        CSimpleItemResources *this,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        struct IInternetSecurityManager *a4)
{
  struct IShellItem **v7; // rsi
  const struct _tagpropertykey *v8; // rdx
  struct IShellItem *v9; // r14
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v11; // ebx
  HRESULT (__stdcall *v12)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  LPVOID pv[10]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp-80h] BYREF
  LPBC v16; // [rsp+88h] [rbp-78h] BYREF
  int v17[4]; // [rsp+90h] [rbp-70h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+A0h] [rbp-60h] BYREF

  v7 = (struct IShellItem **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 2, (__int64)a2);
  Microsoft::WRL::ComPtr<IBindCtx>::operator=((__int64 *)this + 3, (__int64)a3);
  if ( (unsigned int)IShellItem_GetFindData(*v7, &v18) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))(*v7)->lpVtbl->GetAttributes)(*v7, 0x20000000LL, v17) >= 0
      && (v17[0] & 0x20000000) != 0 )
    {
      *((_DWORD *)this + 8) = 16;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v16);
    if ( (int)BindCtx_SetMode_3(0LL, 0, &v16) >= 0 )
    {
      memset_0(pv, 0, sizeof(pv));
      v9 = *v7;
      v15 = 0LL;
      if ( (*((_BYTE *)this + 32) & 0x10) != 0 )
      {
        BindToHandler = v9->lpVtbl->BindToHandler;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        v11 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, unsigned __int64 *))BindToHandler)(
                v9,
                v16,
                &BHID_Storage,
                &GUID_0000000b_0000_0000_c000_000000000046,
                &v15);
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v15 + 136LL))(v15, pv, 0LL);
      }
      else
      {
        v12 = v9->lpVtbl->BindToHandler;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        v11 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, unsigned __int64 *))v12)(
                v9,
                v16,
                &BHID_Stream,
                &GUID_0000000c_0000_0000_c000_000000000046,
                &v15);
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v15 + 96LL))(v15, pv, 0LL);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      if ( v11 >= 0 )
      {
        *((LPVOID *)this + 6) = pv[4];
        *((LPVOID *)this + 7) = pv[3];
        *((LPVOID *)this + 8) = pv[5];
        CoTaskMemFree(pv[0]);
      }
    }
    IShellItem_GetUInt64(*v7, v8, (unsigned __int64 *)this + 5);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    *((_DWORD *)this + 8) = v18.dwFileAttributes;
    v15 = __PAIR64__(v18.nFileSizeHigh, v18.nFileSizeLow);
    *((_QWORD *)this + 5) = __PAIR64__(v18.nFileSizeHigh, v18.nFileSizeLow);
    *((_QWORD *)this + 6) = v18.ftCreationTime;
    *((_QWORD *)this + 7) = v18.ftLastWriteTime;
    *((_QWORD *)this + 8) = v18.ftLastAccessTime;
  }
  if ( a4 )
    IShellItem_GetZone(*v7, a4, (unsigned int *)this + 18);
  return 0LL;
}
