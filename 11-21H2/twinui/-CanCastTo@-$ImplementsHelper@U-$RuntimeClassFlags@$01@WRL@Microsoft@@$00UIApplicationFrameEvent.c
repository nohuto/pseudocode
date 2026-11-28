/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004F328
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800569E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800569E0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802CB9C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$ImplementsMarker@VF.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  __int64 v4; // r9
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d
  __int64 v8; // rcx
  _QWORD *v9; // r10
  __int64 v10; // r11

  if ( *(_DWORD *)a2 != -363000348
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4[4] )
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0);
    v7 = 0;
    if ( !IsEqualGUID )
    {
      v8 = v6 + 8;
      if ( *(_DWORD *)v4 == -1738762077
        && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2
        && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4
        && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4] )
      {
        *v5 = v8;
        return v7;
      }
      v6 += 16LL;
      if ( *(_DWORD *)v4 != 1784571261
        || *(_DWORD *)(v4 + 4) != *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data2
        || *(_DWORD *)(v4 + 8) != *(_DWORD *)GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4
        || *(_DWORD *)(v4 + 12) != *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4[4] )
      {
        v6 = v8 + 16;
        if ( *(_DWORD *)v4 != -1219107104
          || *(_DWORD *)(v4 + 4) != *(_DWORD *)&GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data2
          || *(_DWORD *)(v4 + 8) != *(_DWORD *)GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data4
          || *(_DWORD *)(v4 + 12) != *(_DWORD *)&GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data4[4] )
        {
          if ( InlineIsEqualGUID((const GUID *)v4, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
            *v9 = v10 + 8;
          else
            return (unsigned int)-2147467262;
          return v7;
        }
      }
    }
    *v5 = v6;
    return v7;
  }
  *a3 = a1;
  return 0LL;
}
