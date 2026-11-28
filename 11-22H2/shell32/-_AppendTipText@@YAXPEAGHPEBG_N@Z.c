/*
 * XREFs of ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x1802DF3FC
 * Callers:
 *     _lambda_44daac1d0e159d92832630ef251e8897_::operator() @ 0x18010E434 (_lambda_44daac1d0e159d92832630ef251e8897_--operator().c)
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x1802DEED0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_HandleTipTruncation@@YAXPEAGH@Z @ 0x18010EA4C (-_HandleTipTruncation@@YAXPEAGH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix@@@details@wil@@QEAA_NXZ @ 0x18010EA74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurr.c)
 */

void __fastcall _AppendTipText(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char a4)
{
  __int64 v6; // rcx
  WCHAR *v7; // rdx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  bool v10; // zf
  WCHAR *v11; // r9
  WCHAR Buffer[16]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v13[128]; // [rsp+50h] [rbp-118h] BYREF

  if ( a4 )
  {
    LoadStringW(g_hinst, 0x1076u, Buffer, 10);
  }
  else
  {
    v6 = 10LL;
    v7 = Buffer;
    do
    {
      if ( v6 == -2147483636 )
        break;
      v8 = *(WCHAR *)((char *)v7 + (char *)L"\n" - (char *)Buffer);
      if ( !v8 )
        break;
      *v7++ = v8;
      --v6;
    }
    while ( v6 );
    v9 = v7 - 1;
    if ( v6 )
      v9 = v7;
    *v9 = 0;
  }
  v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix>::GetImpl'::`2'::impl) == 0;
  v11 = Buffer;
  if ( v10 )
  {
    if ( !*a1 )
      v11 = (WCHAR *)&pszStart;
    StringCchPrintfW(v13, 128LL, L"%s%s", v11, a3);
  }
  else
  {
    if ( !*a1 )
      v11 = (WCHAR *)&pszStart;
    if ( (unsigned int)StringCchPrintfW(v13, 128LL, L"%s%s", v11, a3) == -2147024774 )
      _HandleTipTruncation(v13);
  }
  StringCchCatW(a1, 1024LL, (char *)v13);
}
