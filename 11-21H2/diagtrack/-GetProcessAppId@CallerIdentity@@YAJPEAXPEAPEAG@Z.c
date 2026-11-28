/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180145B24
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180157580 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180145994 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180145CDC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180145D0C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180145D40 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180145E20 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180145FD8 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x18017B182 (CoTaskMemFree_0.c)
 *     WINRT_IMPL_CoTaskMemAlloc @ 0x1801828F4 (WINRT_IMPL_CoTaskMemAlloc.c)
 *     ?CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z @ 0x180306CF8 (-CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(CallerIdentity *this, unsigned __int16 **a2, unsigned __int16 **a3)
{
  int v4; // edi
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v5; // r9
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r8
  unsigned int AppUserModelId; // eax
  void *v13; // rdx
  void *v14; // rdx
  __int64 v15; // rdx
  unsigned __int16 *v16; // [rsp+20h] [rbp-30h]
  unsigned __int16 **v17; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v18; // [rsp+20h] [rbp-30h]
  unsigned __int64 *v19; // [rsp+28h] [rbp-28h]
  unsigned int v20; // [rsp+30h] [rbp-20h]
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HANDLE TokenHandle; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, (void **)a3);
  if ( !v4 )
  {
    v4 = ARI::ProcessToken::SysAppId::Open(TokenHandle, P, (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1], v5);
    ARI::ProcessToken::SysAppId::CloseToken((ARI::ProcessToken::SysAppId *)TokenHandle, v14);
  }
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 == -2147023728 || v4 == -2147024891 )
    goto LABEL_6;
  if ( v4 < 0 )
  {
    v15 = 165LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_6;
  }
  if ( ARI::ProcessToken::SysAppId::GetAppUserModelId(
         (ARI::ProcessToken::SysAppId *)P[1],
         0LL,
         (unsigned int)&TokenHandle,
         0LL,
         v16) != 122 )
  {
    v4 = -2147418113;
    v15 = 168LL;
    goto LABEL_24;
  }
  CoTaskMemFree_0(0LL);
  v7 = (unsigned int)TokenHandle;
  v8 = 0LL;
  v9 = (unsigned int)TokenHandle + 1LL;
  if ( v9 < (unsigned int)TokenHandle || !is_mul_ok(v9, 2uLL) )
  {
    v4 = -2147024362;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v4);
LABEL_12:
    CoTaskMemFree_0(v8);
LABEL_6:
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
    return (unsigned int)v4;
  }
  v10 = (unsigned __int16 *)WINRT_IMPL_CoTaskMemAlloc(2 * v9);
  v8 = v10;
  if ( !v10 )
  {
    v4 = -2147024882;
    goto LABEL_11;
  }
  StringCchCopyNExW(v10, v9, v11, v7, v17, v19, v20);
  AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                     (ARI::ProcessToken::SysAppId *)P[1],
                     (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)TokenHandle,
                     (unsigned int)&TokenHandle,
                     (unsigned int *)v8,
                     v18);
  if ( AppUserModelId )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xAC,
           (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
           (const char *)AppUserModelId);
    goto LABEL_12;
  }
  *a2 = v8;
  CoTaskMemFree_0(0LL);
  if ( P[0] )
    ARI::Free(P[0], v13);
  return 0LL;
}
