/*
 * XREFs of ?SubscribeToServices@PrivilegedOperationsService@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PrivilegedOperationsService::SubscribeToServices(
        PrivilegedOperationsService *this,
        struct IServiceProvider *a2)
{
  char *v4; // rdi
  unsigned __int8 (*v5)(void); // rax
  CCriticalFailureHandler *v6; // rcx
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  const char *v10; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v12[93]; // [rsp+50h] [rbp-B0h] BYREF
  char v13; // [rsp+338h] [rbp+238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v12[0] = &GUID_7850b06b_666e_44c2_8783_bd8f3526bcfa;
  v12[1] = &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  v12[2] = 0LL;
  v12[3] = &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1;
  v12[4] = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v12[5] = 0LL;
  v12[6] = &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1;
  v12[7] = &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  v12[8] = 0LL;
  v12[9] = &SID_FullScreenManager;
  v12[10] = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v12[11] = 0LL;
  v12[12] = &SID_ViewEventDispatcher;
  v12[13] = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v12[14] = 0LL;
  v12[15] = &SID_ViewEventDispatcher;
  v12[16] = &GUID_3dc37409_1289_4110_adb6_a03083c66a7d;
  v12[17] = 0LL;
  v12[18] = &SID_ViewEventDispatcher;
  v12[19] = &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c;
  v12[20] = 0LL;
  v12[21] = &SID_ViewEventDispatcher;
  v12[22] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[23] = 0LL;
  v12[24] = &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219;
  v12[25] = &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c;
  v12[26] = 0LL;
  v12[27] = &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219;
  v12[28] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[29] = 0LL;
  v12[30] = &GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5;
  v12[31] = &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c;
  v12[32] = 0LL;
  v12[33] = &GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5;
  v12[34] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[35] = 0LL;
  v12[36] = &IID_ILockScreenViewManager;
  v12[37] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[38] = 0LL;
  v12[39] = &IID_IAboveLockViewManager;
  v12[40] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[41] = 0LL;
  v12[42] = &CLSID_HolographicForegroundAssistant;
  v12[43] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[44] = 0LL;
  v12[45] = &GUID_c83ec4e0_068f_4a90_a1c7_20841a08f99f;
  v12[46] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[47] = 0LL;
  v12[48] = &GUID_90dcc0b6_b98f_4554_aa41_ac5e28ba0261;
  v12[49] = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v12[50] = 0LL;
  v12[51] = &GUID_90dcc0b6_b98f_4554_aa41_ac5e28ba0261;
  v12[52] = &GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9;
  v12[53] = 0LL;
  v12[54] = &CLSID_VirtualMonitorSlateHostFactory;
  v12[55] = &GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9;
  v12[56] = IsHolographicWin32SlatesFeatureEnabled;
  v12[57] = &CLSID_HolographicSlatePositionGuardian;
  v12[58] = &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  v12[59] = IsHolographicWin32SlatesFeatureEnabled;
  v12[60] = &GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v12[61] = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v12[62] = 0LL;
  v12[63] = &SID_AccessibilityExperienceManager;
  v12[64] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[65] = 0LL;
  v12[66] = &GUID_5ac9e22f_8a57_43c0_bf9a_1e1f5f366e55;
  v12[67] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[68] = 0LL;
  v12[69] = &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651;
  v12[70] = &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c;
  v12[71] = 0LL;
  v12[72] = &GUID_1dec43b5_da90_42ad_8c2a_904640ed2091;
  v12[73] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[74] = 0LL;
  v12[75] = &SID_ImmersiveLauncher;
  v12[76] = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v12[77] = wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>::IsEnabled;
  v12[78] = &GUID_bdd61328_14f8_4dff_8b7b_92be622ae360;
  v12[79] = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v12[80] = 0LL;
  v12[81] = &GUID_749f2714_937d_445e_9d22_666f49e7ff32;
  v12[82] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[83] = wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::IsEnabled;
  v12[84] = &GUID_4318ccd5_092f_4ad4_9bc2_6962f0b2d986;
  v12[85] = &GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9;
  v12[86] = 0LL;
  v12[87] = &GUID_e3900af7_62d2_42e3_a4c8_70a72baad63f;
  v12[88] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[89] = wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::IsEnabled;
  v12[90] = &GUID_ae76144d_7798_45b0_8065_d2af280de3d9;
  v12[91] = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v12[92] = 0LL;
  v4 = (char *)v12;
  while ( 1 )
  {
    v5 = (unsigned __int8 (*)(void))*((_QWORD *)v4 + 2);
    if ( v5 && !v5() )
    {
      goto LABEL_7;
    }
    v10 = 0LL;
    if ( ((int (__fastcall *)(struct IServiceProvider *, _QWORD, GUID *, const char **))a2->lpVtbl->QueryService)(
           a2,
           *(_QWORD *)v4,
           &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db,
           &v10) >= 0 )
    {
      break;
    }
LABEL_6:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v10);
LABEL_7:
    v4 += 24;
    if ( v4 == &v13 )
    {
      return 0LL;
    }
  }
  v7 = PrivilegedOperationsServiceBase<CPrivilegedDesktopOperations,CPrivilegedPresentationOperations,CPrivilegedNotificationOperations,CPrivilegedArrangementOperations,CPrivilegedForegroundOperations,CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations,PrivilegedWindowingOperations>::PublishPrivilegedOperations(
         (__int64)this + 120,
         v10,
         *((_QWORD **)v4 + 1));
  v9 = v7;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_5;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", v11) >= 0 )
  {
    switch ( v11[0] )
    {
      case 2u:
        v7 = -2023406815;
        goto LABEL_20;
      case 3u:
        v7 = -2023406814;
        goto LABEL_20;
      case 4u:
        v7 = -2147418094;
        goto LABEL_20;
      case 5u:
        v7 = -2147022986;
LABEL_20:
        v9 = v7;
        break;
    }
  }
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_5:
  if ( v7 >= 0 )
  {
    goto LABEL_6;
  }
  if ( v7 != -2147024882 && v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      &v9,
      L"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      792);
    v7 = v9;
  }
  if ( v7 >= 0 )
  {
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    792LL,
    (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
