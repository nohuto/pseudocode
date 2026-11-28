/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E9F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010EBC4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B2D3E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18025EEE8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1cadacd0c1a3152fd96be4757a642f32___ @ 0x1803E85AC (Windows--Internal--ComTaskPool--QueueTask__lambda_1cadacd0c1a3152fd96be4757a642f32___.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1803E8AB0 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x1803EA90C (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCommonPlaceFolder::Invoke(
        CCommonPlaceFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v9; // eax
  enum AgileReferenceOptions v10; // edx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  struct IUnknown *v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v22[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"Shell_Favorites_RibbonActivity");
  v22[0] = (volatile signed __int32 *)&FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v22);
  if ( a2 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v21);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 425LL;
      goto LABEL_5;
    }
    if ( v21 == 1 )
    {
      v20 = 0LL;
      GetItemAt = a2->lpVtbl->GetItemAt;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))GetItemAt)(a2, 0LL, &v20);
      v4 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AF,
          (int)"shell\\shell32\\placesfldr.cpp",
          (const char *)(unsigned int)v9);
LABEL_9:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        goto LABEL_19;
      }
      v18 = 0LL;
      v11 = AgileGitPtr::Initialize((AgileGitPtr *)&v18, v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v20);
      v4 = v11;
      if ( v11 < 0 )
      {
        v14 = (unsigned int)v11;
        v15 = 436LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\shell32\\placesfldr.cpp",
          (const char *)v14);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v18);
        goto LABEL_9;
      }
      v16 = v18;
      v19 = v18;
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_1cadacd0c1a3152fd96be4757a642f32___(v16, v12, v13, &v19);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v19);
      if ( v4 < 0 )
      {
        v14 = (unsigned int)v4;
        v15 = 465LL;
        goto LABEL_12;
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v22,
        0);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    }
    v4 = 0;
    goto LABEL_19;
  }
  v4 = -2147418113;
  v5 = 2147549183LL;
  v6 = 422LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (int)"shell\\shell32\\placesfldr.cpp", (const char *)v5);
LABEL_19:
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity(v22);
  return (unsigned int)v4;
}
