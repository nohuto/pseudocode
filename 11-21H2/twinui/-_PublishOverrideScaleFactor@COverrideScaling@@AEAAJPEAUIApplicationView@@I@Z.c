/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x18000CF70
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800994A0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        void (__fastcall ***a2)(struct IApplicationView *, GUID *, COverrideScaling **),
        int a3)
{
  void (__fastcall **v3)(struct IApplicationView *, GUID *, COverrideScaling **); // rax
  int (__fastcall *v5)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, COverrideScaling **); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, GUID *, COverrideScaling **); // rdi
  __int64 v16; // rdx
  void (__fastcall **v17)(struct IApplicationView *, GUID *, COverrideScaling **); // rax
  void (__fastcall *v18)(struct IApplicationView *, GUID *, COverrideScaling **); // rbx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-20h]
  HWND hWnd; // [rsp+30h] [rbp-10h] BYREF
  HWND v22; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  COverrideScaling *v24; // [rsp+60h] [rbp+20h] BYREF
  __int64 v25; // [rsp+68h] [rbp+28h] BYREF
  HANDLE hData; // [rsp+70h] [rbp+30h] BYREF
  __int64 v27; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(hData) = a3;
  v24 = this;
  v3 = *a2;
  v22 = 0LL;
  v27 = 0LL;
  v5 = (int (__fastcall *)(struct IApplicationView *, GUID *, __int64 *))*v3;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v27);
  if ( v5((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v27) < 0 )
  {
    v17 = *a2;
    v24 = 0LL;
    v18 = *v17;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v18((struct IApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v24);
    v19 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v24 + 24LL))(v24, &hWnd);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v19,
        v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    goto LABEL_8;
  }
  v6 = v27;
  v25 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  v8 = v7(v6, &v25);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC2,
      (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)v8,
      v20);
LABEL_18:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    goto LABEL_11;
  }
  v10 = v25;
  v24 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, COverrideScaling **))(*(_QWORD *)v25 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  v12 = v11(v10, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v24);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 197LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)v12,
      v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    goto LABEL_18;
  }
  v12 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v24 + 32LL))(v24, &hWnd);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 198LL;
    goto LABEL_17;
  }
  v13 = v25;
  v14 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, COverrideScaling **))(*(_QWORD *)v25 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  v12 = v14(v13, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v24);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 200LL;
    goto LABEL_17;
  }
  v12 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v24 + 32LL))(v24, &v22);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 201LL;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
LABEL_8:
  SetPropW(hWnd, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
  RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0LL, &hData, 4u, 0LL);
  if ( v22 )
    PostMessageW(v22, 0x400u, 0LL, 0LL);
  v9 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v27);
  return v9;
}
