/*
 * XREFs of ?GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SizeConversionViewInfo::GetAppDataForView(
        SizeConversionViewInfo *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(struct IApplicationView *, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int ScaleFactorForWindow; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, GUID *, __int64 *); // rdi
  __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v25; // [rsp+88h] [rbp+38h] BYREF
  int v26; // [rsp+90h] [rbp+40h] BYREF
  int v27; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0LL;
  v4 = **a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  v5 = v4((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_15;
  }
  v21 = 0LL;
  v7 = v22;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(&v21);
  v10 = v8(v7, AddressOf);
  v6 = v10;
  if ( v10 < 0 )
  {
    v16 = 82LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_14;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 368LL))(v21, &v25);
  v6 = v10;
  if ( v10 < 0 )
  {
    v16 = 86LL;
    goto LABEL_20;
  }
  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), int *))(*a2)[51])(
          a2,
          &v26);
  v6 = v10;
  if ( v10 < 0 )
  {
    v16 = 92LL;
    goto LABEL_20;
  }
  v11 = v25;
  if ( v26 )
  {
    v11 = 0;
  }
  v25 = v11;
  if ( v11 )
  {
    *((_DWORD *)this + 6) |= 2u;
  }
  v20 = 0LL;
  v12 = v21;
  v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
  if ( v13(v12, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v20) < 0
    || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v23) < 0 )
  {
    v17 = v21;
    v18 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v21 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
    ScaleFactorForWindow = v18(v17, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v20);
    v6 = ScaleFactorForWindow;
    if ( ScaleFactorForWindow >= 0 )
    {
      ScaleFactorForWindow = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v23);
      v6 = ScaleFactorForWindow;
      if ( ScaleFactorForWindow >= 0 )
      {
        goto LABEL_11;
      }
      v19 = 113LL;
    }
    else
    {
      v19 = 112LL;
    }
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)ScaleFactorForWindow);
    goto LABEL_13;
  }
LABEL_11:
  ScaleFactorForWindow = GetScaleFactorForWindow(v23, (__int64)&v27);
  v6 = ScaleFactorForWindow;
  if ( ScaleFactorForWindow < 0 )
  {
    v19 = 119LL;
    goto LABEL_26;
  }
  *((_DWORD *)this + 10) = v27;
  v6 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
LABEL_14:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v21);
LABEL_15:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  return v6;
}
