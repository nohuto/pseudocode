/*
 * XREFs of ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x1802AAFB8
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802A89B0 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180539C50 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18010B490 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 */

int __fastcall CFormatEngine::ShowFormatErrorMessage(__int64 a1, int a2, unsigned __int16 a3, const WCHAR *a4)
{
  char v7; // al
  HWND v8; // rdx
  int result; // eax
  char IsEnabled; // al
  HWND v11; // rdx

  if ( a2 != 8 || *(_DWORD *)(a1 + 140) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
    v11 = *(HWND *)(a1 + 104);
    if ( IsEnabled )
      return MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, v11, (LPCWSTR)a3, a4, 0x30u);
    else
      return ShellMessageBoxW(g_hinst, v11, (LPCWSTR)a3, a4, 0x30u);
  }
  else
  {
    v7 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
    v8 = *(HWND *)(a1 + 104);
    if ( v7 )
      result = MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, v8, (LPCWSTR)a3, a4, 0x134u);
    else
      result = ShellMessageBoxW(g_hinst, v8, (LPCWSTR)a3, a4, 0x134u);
    if ( result == 6 )
      *(_DWORD *)(a1 + 136) = 1;
  }
  return result;
}
