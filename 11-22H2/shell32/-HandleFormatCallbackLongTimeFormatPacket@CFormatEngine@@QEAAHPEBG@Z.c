/*
 * XREFs of ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x1802A9664
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802A89B0 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180539C50 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18010B490 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 */

__int64 __fastcall CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(
        CFormatEngine *this,
        const unsigned __int16 *a2)
{
  char IsEnabled; // al
  HWND v4; // rdx
  unsigned int v5; // ebx
  int v6; // eax

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
  v4 = (HWND)*((_QWORD *)this + 13);
  v5 = 0;
  if ( IsEnabled )
    v6 = MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, v4, (LPCWSTR)0x701F, 0LL, 0x44u);
  else
    v6 = ShellMessageBoxW(g_hinst, v4, (LPCWSTR)0x701F, 0LL, 0x44u);
  if ( v6 == 7 )
  {
    *((_DWORD *)this + 30) = 1;
    *((_DWORD *)this + 29) = 1;
  }
  LOBYTE(v5) = v6 == 6;
  return v5;
}
