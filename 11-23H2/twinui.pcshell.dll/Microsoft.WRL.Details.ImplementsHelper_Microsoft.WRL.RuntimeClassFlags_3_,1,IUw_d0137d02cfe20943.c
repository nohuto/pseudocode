/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIUwpWindowEventDispatcherInternal@@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@@UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsWeak@VUwpWindowEventDispatcher@@@WRL@Microsoft@@YAJPEAVUwpWindowEventDispatcher@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VUwpWindowEventDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@UIUwpWindowEventDispatcherInternal@@UIViewEventDispatcherDesktopExtension@5Desktop@678@UIViewEventDispatcherCrashRecovery@@UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IUwpWindowEventDispatcherInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,IViewEventDispatcherCrashRecovery,IWindowDispatcherConnectedStandby,Microsoft::WRL::Implements<Windows::Internal::Shell::ViewManagerInterop::IForegroundManager,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcherCrashRecovery>,IViewManagerControl,IImmersiveShellHookNotification,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IPrivilegedOperationsConsumer,IImmersiveSessionIdleNotification,Windows::Internal::Shell::Popups::IPopupClientBroker,INtUserViewWrapperCollection,Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r11d
  _DWORD *v11; // rcx
  __int64 v12; // r9
  unsigned int CanCastTo; // eax
  _DWORD *v14; // rcx
  _DWORD *v16; // rcx
  _QWORD *v17; // r8
  __int64 v18; // r10
  _DWORD *v19; // rcx
  void **v20; // r8
  char *v21; // r9
  __int64 v22; // r10
  unsigned int v23; // r11d
  _DWORD *v24; // rcx
  _DWORD *v25; // rcx
  __int64 v26; // r9

  if ( !InlineIsEqualGUID((_DWORD *)a2, &GUID_c003ad8f_609c_4f72_980c_76060cb652ab, a3, a1) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a, v5, v6 + 8)
      || InlineIsEqualGUID(v7, &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848, v8, v9 + 8)
      || InlineIsEqualGUID(v11, &GUID_f12382e8_15a2_49d0_8c5d_5f886a12cb9c, v8, v9 + 8) )
    {
      *v8 = v9;
      return v10;
    }
    v12 = v9 + 8;
    if ( *(_DWORD *)a2 == -214933634
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_f3305f7e_8b9b_41f2_be95_4e832447c357.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_f3305f7e_8b9b_41f2_be95_4e832447c357.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_f3305f7e_8b9b_41f2_be95_4e832447c357.Data4[4] )
    {
      goto LABEL_29;
    }
    if ( *(_DWORD *)a2 == 1943455045
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_73d6c545_9771_4aba_bb8c_713133ed635a.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_73d6c545_9771_4aba_bb8c_713133ed635a.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_73d6c545_9771_4aba_bb8c_713133ed635a.Data4[4] )
    {
      *v8 = v12 + 8;
      CanCastTo = v10;
    }
    else
    {
      CanCastTo = -2147467262;
    }
    if ( CanCastTo != -2147467262 )
    {
      return CanCastTo;
    }
    if ( InlineIsEqualGUID((_DWORD *)a2, &GUID_030de2aa_3f4c_47de_9c7b_0bada6462586, v8, v12 + 24)
      || InlineIsEqualGUID(v14, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c, v8, v12 + 8) )
    {
LABEL_29:
      *v8 = v12;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                    v12 + 8,
                    (_DWORD *)a2,
                    v8);
      if ( CanCastTo != -2147467262 )
      {
        return CanCastTo;
      }
      if ( !InlineIsEqualGUID((_DWORD *)a2, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
      {
        if ( InlineIsEqualGUID(v16, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2, v17, v18 + 8)
          || InlineIsEqualGUID(v19, &GUID_4637e79c_de03_4aef_8a87_e796659e5e8d, v20, v21 + 8)
          || InlineIsEqualGUID(v24, &GUID_8a6f7053_3035_4eb7_8020_551e80a67998, v20, v21 + 8) )
        {
          *v20 = v21;
        }
        else
        {
          if ( !InlineIsEqualGUID(v25, &GUID_f5ff3735_0d15_416a_adad_a11939bdd4c1) )
          {
            CanCastTo = -2147467262;
            goto LABEL_20;
          }
          *v20 = (void *)(v26 + 8);
        }
        CanCastTo = v23;
LABEL_20:
        if ( CanCastTo == -2147467262 )
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                        (Microsoft::WRL::FtmBase *)(v22 + 48),
                        (const struct _GUID *)a2,
                        v20);
          if ( CanCastTo == -2147467262 )
          {
            return (unsigned int)-2147467262;
          }
        }
        return CanCastTo;
      }
      *v17 = v18;
    }
    return v10;
  }
  *v5 = v6;
  return 0LL;
}
