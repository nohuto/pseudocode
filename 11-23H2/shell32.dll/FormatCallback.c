/*
 * XREFs of ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 */

bool __fastcall FormatCallback(int a1, __int64 a2, _BYTE *a3)
{
  HWND *Value; // rbx
  const unsigned __int16 *v6; // rdx
  CFormatEngine *v7; // rcx
  int v8; // esi
  char IsEnabled; // al
  HWND v10; // rdx
  WPARAM v11; // r9
  int v13[6]; // [rsp+30h] [rbp-18h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  Value = (HWND *)TlsGetValue(dwTlsIndex);
  v8 = CFormatEngine::HandleFormatCallbackErrorPackets(Value, a1, &v14, v13);
  if ( v8 )
  {
    if ( v14 )
    {
      CFormatEngine::ShowFormatErrorMessage((__int64)v7, a1, v13[0], 0LL);
    }
    return v8 == 0;
  }
  switch ( a1 )
  {
    case 0:
      v11 = *(unsigned int *)a3;
      goto LABEL_16;
    case 11:
      *((_DWORD *)Value + 29) = 0;
      *((_DWORD *)Value + 31) = (unsigned __int8)*a3;
      if ( !*a3 )
      {
        v8 = 1;
        return v8 == 0;
      }
      if ( !*((_DWORD *)Value + 32) )
      {
        SendDlgItemMessageW(Value[13], 28678, 0x402u, 0x64uLL, 0LL);
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
        v10 = Value[13];
        if ( IsEnabled )
        {
          MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, v10, (LPCWSTR)0x7013, 0LL, 0x40u);
        }
        else
        {
          ShellMessageBoxW(g_hinst, v10, (LPCWSTR)0x7013, 0LL, 0x40u);
        }
      }
      v11 = 0LL;
LABEL_16:
      SendDlgItemMessageW(Value[13], 28678, 0x402u, v11, 0LL);
      return v8 == 0;
    case 30:
      v8 = CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(v7, v6) == 0;
      break;
  }
  return v8 == 0;
}
