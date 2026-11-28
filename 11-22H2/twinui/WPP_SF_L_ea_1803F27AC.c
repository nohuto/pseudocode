/*
 * XREFs of WPP_SF_L @ 0x1803F27AC
 * Callers:
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18011A8A2 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x1803F1AA4 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_L(TRACEHANDLE a1, USHORT a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, a2, &v5, 4LL, 0LL);
}
