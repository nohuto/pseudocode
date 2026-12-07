/*
 * XREFs of ?ResetApoTelemetryPublishingState@CPolicyConfig@@UEAAXPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall CPolicyConfig::ResetApoTelemetryPublishingState(CPolicyConfig *this, const unsigned __int16 *a2)
{
  struct CEndpointStore *v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( (int)CEndpointStoreCache::GetEndpointStore(this, a2, &v2) >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)v2 + 52, 0);
  }
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v2);
  }
}
