/*
 * XREFs of ?IsSessionConnected@@YA_NXZ @ 0x180039290
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180039320 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18003BE40 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAW4_WTS_CONNECTSTATE_CLASS@@P6AXPEAX@Z$1?WTSFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAW41@PEAW41@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800392F8 (--1-$unique_storage@U-$resource_policy@PEAW4_WTS_CONNECTSTATE_CLASS@@P6AXPEAX@Z$1-WTSFreeMemory@.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803AF8C8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char IsSessionConnected(void)
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v4; // [rsp+40h] [rbp+8h] BYREF
  int *v5; // [rsp+48h] [rbp+10h] BYREF

  v0 = 1;
  v5 = 0LL;
  if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, (LPWSTR *)&v5, &v4) )
  {
    if ( *v5 >= 0 )
    {
      if ( *v5 <= 3 )
        goto LABEL_4;
      if ( *v5 <= 9 )
      {
        v0 = 0;
        goto LABEL_4;
      }
    }
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\sessionidledetector.cpp",
      (const char *)0x80070057LL,
      v2);
  }
LABEL_4:
  wil::details::unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>(&v5);
  return v0;
}
