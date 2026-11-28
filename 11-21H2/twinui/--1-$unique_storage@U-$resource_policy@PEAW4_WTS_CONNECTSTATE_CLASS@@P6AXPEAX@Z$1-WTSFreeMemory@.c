/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAW4_WTS_CONNECTSTATE_CLASS@@P6AXPEAX@Z$1?WTSFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAW41@PEAW41@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800392F8
 * Callers:
 *     ?IsSessionConnected@@YA_NXZ @ 0x180039290 (-IsSessionConnected@@YA_NXZ.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180039320 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    WTSFreeMemory(v1);
}
