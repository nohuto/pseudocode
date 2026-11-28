/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x1802EEB44
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180015220 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        void (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        int a3)
{
  void (__fastcall **v3)(struct IApplicationView *, GUID *, __int64 *); // rax
  int (__fastcall *v5)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, COverrideScaling **); // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, GUID *, COverrideScaling **); // rdi
  void (__fastcall **v16)(struct IApplicationView *, GUID *, __int64 *); // rax
  void (__fastcall *v17)(struct IApplicationView *, GUID *, __int64 *); // rbx
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-18h] BYREF
  HWND v22[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  COverrideScaling *v24; // [rsp+70h] [rbp+20h] BYREF
  __int64 v25; // [rsp+78h] [rbp+28h] BYREF
  HANDLE hData; // [rsp+80h] [rbp+30h] BYREF
  __int64 v27; // [rsp+88h] [rbp+38h] BYREF

  LODWORD(hData) = a3;
  v24 = this;
  v3 = *a2;
  v22[0] = 0LL;
  v20 = 0LL;
  v5 = (int (__fastcall *)(struct IApplicationView *, GUID *, __int64 *))*v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  if ( v5((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v20) < 0 )
  {
    v16 = *a2;
    v27 = 0LL;
    v17 = *v16;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v27);
    v17((struct IApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v27);
    v18 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v27 + 24LL))(v27, &hWnd);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v27);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v27);
  }
  else
  {
    v6 = v20;
    v25 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v8 = v7(v6, &v25);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC2,
        (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v8);
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      goto LABEL_21;
    }
    v10 = v25;
    v24 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, COverrideScaling **))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v12 = v11(v10, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v24);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 197LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      goto LABEL_13;
    }
    v12 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v24 + 32LL))(v24, &hWnd);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 198LL;
      goto LABEL_12;
    }
    v14 = v25;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, COverrideScaling **))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v12 = v15(v14, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v24);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 200LL;
      goto LABEL_12;
    }
    v12 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v24 + 32LL))(v24, v22);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 201LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  SetPropW(hWnd, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
  RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0LL, &hData, 4u, 0LL);
  if ( v22[0] )
    PostMessageW(v22[0], 0x400u, 0LL, 0LL);
  v9 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return v9;
}
