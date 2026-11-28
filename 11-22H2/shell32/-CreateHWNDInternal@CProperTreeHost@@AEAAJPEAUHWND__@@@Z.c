/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18001F0B4
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x18001F090 (-CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18000C958 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18001EEA0 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18001EEF0 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x18001F398 (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmers.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18001F42C (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x180039960 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  HWND *v4; // r12
  IUnknown **v5; // r14
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  IUnknown *v8; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  IUnknown *v12; // rdi
  HRESULT (__stdcall *v13)(IUnknown *, const IID *const, void **); // rbx
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  int ppv; // [rsp+20h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *((_QWORD *)this + 51) = a2;
  v4 = (HWND *)((char *)this + 400);
  *((_QWORD *)this + 50) = 0LL;
  v5 = (IUnknown **)((char *)this + 416);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
               (LPVOID *)this + 52);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17C,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    return v7;
  }
  CProperTreeHost::_RefreshCompColorSetting(this);
  v26 = 0LL;
  v8 = *v5;
  QueryInterface = (*v5)->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
          v8,
          &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
          &v26);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 387LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v10,
      ppv);
    goto LABEL_18;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, 14LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 388LL;
    goto LABEL_24;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, __int64))(*v5)->lpVtbl[1].QueryInterface)(
          *v5,
          a2,
          0LL,
          268437193LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 391LL;
    goto LABEL_24;
  }
  v11 = 55;
  if ( GetSystemMetrics(4096) )
    v11 = 54;
  v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[8].QueryInterface)(*v5, v11, v11);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 397LL;
    goto LABEL_24;
  }
  v10 = CProperTreeHost::_SetPositioningValues(this);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 398LL;
    goto LABEL_24;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v5)->lpVtbl[1].AddRef)(
          *v5,
          ((unsigned __int64)this + 336) & -(__int64)(this != 0LL),
          (char *)this + 432);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 399LL;
    goto LABEL_24;
  }
  v10 = CProperTreeHost::SetupPinnedImageList(this, a2);
  v7 = v10;
  if ( v10 < 0 )
  {
    v20 = 400LL;
    goto LABEL_24;
  }
  CProperTreeHost::_SetColors(this);
  IUnknown_GetWindow(*v5, v4);
  CProperTreeHost::UpdateFadingExpandoStyle(this);
  v25 = 0LL;
  v12 = *v5;
  v13 = (*v5)->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v13)(
          v12,
          &GUID_bc42e041_204e_2427_8668_17a000d808e1,
          &v25);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = (unsigned int)v14;
    v22 = 406LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)v21,
      ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    goto LABEL_18;
  }
  v15 = (__int64 *)Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper,>(&v24);
  v16 = *v15;
  *v15 = 0LL;
  v17 = *((_QWORD *)this + 64);
  *((_QWORD *)this + 64) = v16;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( !*((_QWORD *)this + 64) )
  {
    v7 = -2147024882;
    v21 = 2147942414LL;
    v22 = 408LL;
    goto LABEL_31;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  v7 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  return v7;
}
