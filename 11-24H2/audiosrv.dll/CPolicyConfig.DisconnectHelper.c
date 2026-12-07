/*
 * XREFs of ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 * Callers:
 *     ?DisconnectAllRenderEndpoints@CPolicyConfig@@SAXXZ
 *     ?DisconnectSessions@CPolicyConfig@@UEAAJPEBG@Z
 *     ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 *     ?UpdateRenderingEndpointsSpatialSettings@CPolicyConfig@@SAXXZ
 * Callees:
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPolicyConfig::DisconnectHelper(CEndpointStoreCache *a1)
{
  struct CEndpointStore *v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( (int)CEndpointStoreCache::GetEndpointStore(a1, (const unsigned __int16 *)a1, &v1) >= 0 )
  {
    CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v1 + 12), 2u, 1);
  }
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v1);
}
