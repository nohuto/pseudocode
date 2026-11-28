/*
 * XREFs of ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802AAEEC
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A99F4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x1802ADC10 (SHFormatDrive.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x18053A074 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18010BB40 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_int_ @ 0x18010BC2C (MessageBoxHelper--ShellMessageBoxTextScaled_int_.c)
 *     ?_DisableQuickRemovalPolicy@@YAXH@Z @ 0x1802ABD00 (-_DisableQuickRemovalPolicy@@YAXH@Z.c)
 *     ?_DismountFileSystem@@YAXH@Z @ 0x1802ABE28 (-_DismountFileSystem@@YAXH@Z.c)
 *     ?_IsQuickRemovalPolicySet@@YAHH@Z @ 0x1802AC908 (-_IsQuickRemovalPolicySet@@YAHH@Z.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall ShowFormatInitErrorDialog(int a1, __int16 a2, HWND a3, int a4, const unsigned __int16 *lpcTitle)
{
  unsigned int v5; // ebx
  char IsEnabled; // al
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 fuStyle; // [rsp+20h] [rbp-18h]
  int v14; // [rsp+28h] [rbp-10h]

  v5 = 0;
  switch ( a2 )
  {
    case 5:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
      v9 = 28684LL;
LABEL_16:
      if ( IsEnabled )
        MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, a3, (LPCWSTR)v9, lpcTitle, 0x30u);
      else
        ShellMessageBoxW(g_hinst, a3, (LPCWSTR)v9, lpcTitle, 0x30u);
      return v5;
    case 19:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
      v9 = 28685LL;
      goto LABEL_16;
    case 21:
      v14 = a1 + 65;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
        MessageBoxHelper::ShellMessageBoxTextScaled_int_(v10, a3, v11, lpcTitle, fuStyle, v14);
      else
        ShellMessageBoxW(g_hinst, a3, (LPCWSTR)0x1006, lpcTitle, 0x30u, v14);
      break;
    case 114:
      if ( !a4
        && (unsigned int)_IsQuickRemovalPolicySet(a1)
        && SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7001, a3, (DLGPROC)_QuickRemovalDlgProc, 0LL) == 1 )
      {
        _DisableQuickRemovalPolicy(a1);
        _DismountFileSystem(a1);
        return 1;
      }
      break;
    case 1785:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
      v9 = 4116LL;
      goto LABEL_16;
    default:
      return v5;
  }
  return v5;
}
