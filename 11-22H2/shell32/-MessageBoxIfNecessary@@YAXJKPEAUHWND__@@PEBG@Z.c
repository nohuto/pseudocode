/*
 * XREFs of ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1805C3E14
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3 @ 0x18013AAC0 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____3.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____2 @ 0x18013ABC4 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const____2.c)
 *     ?GetWininetError@@YAHKHPEAGK@Z @ 0x1805C39E8 (-GetWininetError@@YAHKHPEAGK@Z.c)
 */

void __fastcall MessageBoxIfNecessary(DWORD dwMessageId, int a2, HWND a3, WCHAR *a4)
{
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // r8
  HWND v11; // rdx
  WCHAR *v12; // r8
  char IsEnabled; // al
  __int64 v14; // rcx
  __int64 fuStyle; // [rsp+20h] [rbp-468h]
  __int64 fuStylea; // [rsp+20h] [rbp-468h]
  WCHAR *nSize; // [rsp+28h] [rbp-460h]
  WCHAR v18[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-238h] BYREF

  LoadStringW(g_hinst, 5890 - (a2 != 1), Buffer, 260);
  switch ( dwMessageId & 0x1FFF0000 )
  {
    case 0xC0000u:
      goto LABEL_4;
    case 0x70000u:
      if ( (unsigned int)(unsigned __int16)dwMessageId - 12000 <= 0xC0 )
      {
LABEL_4:
        if ( !(unsigned int)GetWininetError((unsigned __int16)dwMessageId, a2 == 1, (char *)v18) )
          return;
        v8 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) == 0;
        v11 = a3;
        nSize = v18;
        if ( !v8 )
        {
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3(v9, a3, v10, Buffer, fuStyle, (__int64)v18);
          return;
        }
        v12 = (WCHAR *)L"%1";
        goto LABEL_8;
      }
      break;
    case 0x40000u:
      return;
  }
  if ( dwMessageId != -2147023673 && FormatMessageW(0x1200u, 0LL, dwMessageId, 0, v18, 0x104u, 0LL) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
    nSize = a4;
    v12 = v18;
    v11 = a3;
    if ( IsEnabled )
    {
      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____2(v14, a3, v18, Buffer, fuStylea, (__int64)a4);
      return;
    }
LABEL_8:
    ShellMessageBoxW(g_hinst, v11, v12, Buffer, 0x1010u, nSize);
  }
}
