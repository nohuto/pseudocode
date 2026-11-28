/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1801FE40C
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801FD030 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801FD7F0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000EE30 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801FB6E4 (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1801FC340 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDB1C (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEdgeUiManager::_TryShowEdgeHint(
        IUnknown **this,
        struct IEdgeUiInput *a2,
        char a3,
        char a4,
        POINT Point,
        struct IUnknown *a6)
{
  bool *v8; // r12
  bool v9; // r14
  HWND v10; // rax
  int TargetApplicationFromPoint; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct IImmersiveApplication *v14; // rbx
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  int v16; // eax
  int v17; // eax
  int (__fastcall *v18)(struct IEdgeUiInput *, struct IUnknown **); // rbx
  int v19; // eax
  __int64 v20; // r9
  bool v21; // bl
  int v22; // eax
  struct IUnknown *v23; // rbx
  struct IUnknown *v25; // [rsp+30h] [rbp-50h] BYREF
  struct IImmersiveApplication *v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  __int64 v30; // [rsp+58h] [rbp-28h] BYREF
  __int128 v31; // [rsp+60h] [rbp-20h] BYREF
  int v32; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  LONG v34; // [rsp+C0h] [rbp+40h] BYREF
  int v35; // [rsp+C8h] [rbp+48h] BYREF

  LOBYTE(v35) = a4;
  v8 = (bool *)a6;
  LOBYTE(a6->__vftable) = 0;
  v9 = 0;
  v26 = 0LL;
  if ( a3 )
    goto LABEL_26;
  v10 = (HWND)(*(__int64 (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 24LL))(a2);
  ClientToScreen(v10, &Point);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  TargetApplicationFromPoint = IUnknown_QueryService(
                                 this[2],
                                 (const GUID *const)&SID_FullScreenManager,
                                 &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                                 &ppvOut);
  v12 = TargetApplicationFromPoint;
  if ( TargetApplicationFromPoint >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(this + 18, Point, 1LL, &v26);
    v12 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint != -2147023728 )
    {
      if ( TargetApplicationFromPoint < 0 )
      {
        v13 = 696LL;
        goto LABEL_9;
      }
      TargetApplicationFromPoint = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                                     ppvOut,
                                     v26,
                                     &v35);
      v12 = TargetApplicationFromPoint;
      if ( TargetApplicationFromPoint < 0 )
      {
        v13 = 701LL;
        goto LABEL_9;
      }
      if ( v35 )
      {
        v28 = 0LL;
        v14 = v26;
        v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v26 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
        v16 = v15(v14, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v28);
        v12 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C3,
            (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v16);
LABEL_19:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
          goto LABEL_20;
        }
        v30 = v28;
        if ( v28 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
        v31 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
        v32 = 11;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(&v30, &v31, &v34) >= 0
          && v34 == 1 )
        {
          v9 = 1;
          v17 = (*(__int64 (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(a2, &a6);
          v12 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2CF,
              (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
              (const char *)(unsigned int)v17);
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v30);
            goto LABEL_19;
          }
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          v27 = 0LL;
          if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                      (__int64)this,
                      dword_1804A31C0[(int)a6],
                      &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                      &v27) >= 0 )
            v9 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) == 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v30);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
LABEL_26:
    v25 = 0LL;
    v18 = *(int (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 104LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
    if ( v18(a2, &v25) < 0 )
    {
      v9 = 0;
    }
    else
    {
      v19 = SHIsSameObject(this[65], v25);
      v21 = v19 == 0;
      if ( this[65] )
      {
        if ( v9 && v19 )
          goto LABEL_38;
        CEdgeUiManager::_HideHint((CEdgeUiManager *)this);
      }
      if ( v9 && v21 )
      {
        LOBYTE(v20) = 1;
        v22 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, struct IImmersiveApplication *, __int64))v25->__vftable[1].QueryInterface)(
                v25,
                this[2],
                v26,
                v20);
        v12 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F6,
            (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v22);
LABEL_39:
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
          goto LABEL_40;
        }
        v23 = v25;
        if ( this[65] != v25 )
        {
          a6 = v25;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&a6);
          a6 = this[65];
          this[65] = v23;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&a6);
        }
      }
    }
LABEL_38:
    *v8 = v9;
    v12 = 0;
    goto LABEL_39;
  }
  v13 = 690LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)TargetApplicationFromPoint);
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
LABEL_40:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  return v12;
}
