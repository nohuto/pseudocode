/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UIAllUpViewHostInternal@@UITabletModeChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UIAllUpViewHostInternal@@UITabletModeChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UIAllUpViewHostInternal@@UITabletModeChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,ITabletModeChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // r9
  int v17; // ebx

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046, a3, a1) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_389221b7_bf28_4d25_9501_b4491d822be1)
      || InlineIsEqualGUID(v6, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9) )
    {
      goto LABEL_11;
    }
    if ( InlineIsEqualGUID(v9, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
    {
      *v11 = v12 + 8;
      v17 = 0;
      v8 = v12 + 8;
      goto LABEL_12;
    }
    if ( InlineIsEqualGUID(v10, &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839, v11, v12 + 120) )
    {
LABEL_11:
      *v7 = v8;
      v17 = 0;
      goto LABEL_12;
    }
    if ( !InlineIsEqualGUID(v13, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e, v7, v8 + 8) )
    {
      if ( !InlineIsEqualGUID(v14, &GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade) )
      {
        v17 = -2147467262;
        v8 = 0LL;
        goto LABEL_9;
      }
      v8 = v16 + 8;
    }
    *v15 = v8;
    v17 = 0;
LABEL_9:
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    return (unsigned int)v17;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
