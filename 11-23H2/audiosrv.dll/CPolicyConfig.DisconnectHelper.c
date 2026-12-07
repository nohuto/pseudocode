/*
 * XREFs of ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 * Callers:
 *     ?DisconnectAllRenderEndpoints@CPolicyConfig@@SAXXZ
 *     ?DisconnectSessions@CPolicyConfig@@UEAAJPEBG@Z
 *     ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 *     ?UpdateRenderingEndpointsSpatialSettings@CPolicyConfig@@SAXXZ
 * Callees:
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPolicyConfig::DisconnectHelper(CEndpointStoreCache *a1)
{
  int EndpointStore; // eax
  struct CEndpointStore *v2; // rbx
  struct CEndpointStore *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(a1, (const unsigned __int16 *)a1, &v3);
  v2 = v3;
  if ( EndpointStore >= 0 )
  {
    CAudioSessionManager::Disconnect(*((CAudioSessionManager **)v3 + 12), 2u, 1u);
  }
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v2);
  }
}
