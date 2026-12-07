/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@Text@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@Text@Shell@Internal@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ?CreateInstance@TouchKeyboardExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@Text@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::Text::IInputExperienceHost,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  _DWORD *v4; // rdx
  _DWORD *v5; // rcx
  void **v6; // r8
  char *v7; // r9
  _DWORD *v8; // r11
  char *v9; // rdi
  int CanCastTo; // ebx
  _DWORD *v11; // r11
  _DWORD *v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // r9
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  _DWORD *v21; // rcx
  _DWORD *v22; // rcx
  _DWORD *v23; // rcx
  const struct _GUID *v24; // r11
  int v25; // r10d

  v3 = a1;
  *a3 = 0LL;
  if ( (*a2
     || a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
     || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && !InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3, a1) )
  {
    if ( !InlineIsEqualGUID(v5, v4) )
    {
      v9 = v7 + 8;
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                    (__int64)(v7 + 8),
                    v8,
                    v6);
      if ( CanCastTo != -2147467262 )
      {
        goto LABEL_19;
      }
      if ( !InlineIsEqualGUID(v11, &_uuidof__AUIWeakReferenceSource_Details_Platform__, v6, v9 + 104) )
      {
        if ( InlineIsEqualGUID(v12, &GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79, v6, v7 + 8)
          || InlineIsEqualGUID(v13, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, v6, v14 + 8)
          || InlineIsEqualGUID(v15, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0, v6, v14 + 8)
          || InlineIsEqualGUID(v16, &GUID_9516d866_ca0f_40ca_8997_efa618b50f99, v6, v14 + 8)
          || InlineIsEqualGUID(v17, &GUID_b755e6e0_b048_49cc_8911_11a041216f5f, v6, v14 + 8)
          || InlineIsEqualGUID(v18, &GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb, v6, v14 + 8)
          || InlineIsEqualGUID(v19, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, v6, v14 + 8)
          || InlineIsEqualGUID(v20, &GUID_c9969d8d_c814_50fd_9f55_84a54e9453fc, v6, v14 + 8)
          || InlineIsEqualGUID(v21, &GUID_ad6daf0f_d2b6_4728_8fb8_30a1d1e2142e, v6, v14 + 8)
          || InlineIsEqualGUID(v22, &GUID_c5b9c4f0_4906_4a75_a1db_edcf89a57cb7, v6, v14 + 8)
          || InlineIsEqualGUID(v23, &GUID_fd46aec6_5098_5808_b55b_9a79dfe56776, v6, v14 + 8) )
        {
          *v6 = (void *)v14;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v14 + 8), v24, v6);
          if ( CanCastTo == v25 )
          {
            CanCastTo = v25;
          }
        }
LABEL_19:
        if ( CanCastTo < 0 )
        {
          return (unsigned int)CanCastTo;
        }
LABEL_20:
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
        return (unsigned int)CanCastTo;
      }
    }
    *v6 = v7;
    CanCastTo = 0;
    goto LABEL_20;
  }
  *a3 = v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return 0LL;
}
