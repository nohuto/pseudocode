/*
 * XREFs of ?_GetLastActiveClassicWindow@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@W4GetLastActiveClassicWindowReason@@PEAPEAUIClassicWindow@@@Z
 * Callers:
 *     ?_GetLastActiveClassicWindowWithValidation@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@W4GetLastActiveClassicWindowReason@@PEAPEAUIClassicWindow@@@Z
 *     ?GetLastActiveDesktopWindow@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CClassicWindowManager::_GetLastActiveClassicWindow(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        __int64 *a4)
{
  struct IUnknown *v4; // rdi
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  bool v10; // si
  HWND v11; // rax
  __int64 v12; // r8
  int *v13; // r9
  __int64 v14; // rax
  int (__fastcall *v15)(__int64, _QWORD, _QWORD, struct IUnknown **); // rdi
  unsigned int v16; // eax
  HWND v17; // rax
  CApplicationManagerUtility *v19; // rax
  HWND v20; // rdx
  int (__fastcall *v21)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  unsigned int v23; // [rsp+30h] [rbp-28h]
  int v24; // [rsp+34h] [rbp-24h] BYREF
  int pvAttribute; // [rsp+38h] [rbp-20h] BYREF
  __int64 v26; // [rsp+40h] [rbp-18h] BYREF
  __int64 v27; // [rsp+48h] [rbp-10h]
  struct IUnknown *v28; // [rsp+A0h] [rbp+48h] BYREF
  struct IUnknown *v29; // [rsp+A8h] [rbp+50h]
  int v30; // [rsp+B0h] [rbp+58h]
  __int64 *v31; // [rsp+B8h] [rbp+60h]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v4 = a2;
  *a4 = 0LL;
  v23 = -2147024809;
  v6 = *(_QWORD *)(a1 + 200);
  v7 = v6;
  v8 = 0LL;
  if ( !v6 )
  {
    return v23;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * v8);
    v26 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
    v10 = 1;
    if ( !v4 )
    {
      goto LABEL_3;
    }
    v28 = 0LL;
    v21 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v28);
    if ( v21(v9, AddressOf) >= 0
      && !(unsigned int)SHIsSameObject(v29, v28)
      && (*(int (__fastcall **)(_QWORD, struct IUnknown *, int *))(**(_QWORD **)(a1 + 264) + 80LL))(
           *(_QWORD *)(a1 + 264),
           v28,
           &v24) >= 0 )
    {
      v10 = v24 == 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28);
    if ( v10 )
    {
LABEL_3:
      v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      if ( IsIconic(v11)
        || (v14 = *(_QWORD *)(a1 + 280), (v27 = v14) != 0)
        && (LODWORD(v28) = 0,
            v15 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, struct IUnknown **))(*(_QWORD *)v14 + 48LL),
            v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
            v15(v27, v16, 0LL, &v28) >= 0)
        && (_DWORD)v28 == 1 )
      {
        v10 = 0;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow>::GetImpl'::`2'::impl,
      1u,
      v12,
      v13);
    if ( v30 != 1
      || (v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
          DwmGetWindowAttribute(v17, 0xEu, &pvAttribute, 4u) < 0)
      || !pvAttribute )
    {
      if ( v10 )
      {
        break;
      }
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v26);
    if ( ++v8 >= v6 )
    {
      goto LABEL_13;
    }
    v4 = v29;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 152LL))(v9) )
  {
    v19 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    if ( !CApplicationManagerUtility::IsValidAndVisibleWindow(v19, v20) )
    {
      v7 = v8;
      goto LABEL_25;
    }
  }
  v26 = 0LL;
  *v31 = v9;
  v23 = 0;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v26);
LABEL_13:
  if ( v7 != v6 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)(a1 + 184) + 16LL))(a1 + 184, v7);
  }
  return v23;
}
