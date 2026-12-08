/*
 * XREFs of ?LockEndpointForUse@CPolicyConfig@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FreeResourcesAndLockForStreamGroupConnectionDisconnection@CAudioResourceManager@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIDeviceGraphObjectsStore@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

_QWORD *__fastcall CPolicyConfig::LockEndpointForUse(CEndpointStoreCache *a1, _QWORD *a2, const unsigned __int16 *a3)
{
  int EndpointStore; // eax
  __int64 v5; // rcx
  struct CEndpointStore *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CEndpointStore *v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(a1, a3, &v10);
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3274LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)(unsigned int)EndpointStore);
    v7 = (_RTL_CRITICAL_SECTION *)v10;
    *a2 = 0LL;
    if ( !v7 )
    {
      return a2;
    }
  }
  else
  {
    v6 = v10;
    CAudioResourceManager::FreeResourcesAndLockForStreamGroupConnectionDisconnection(
      v5,
      (__int64)a2,
      *((_QWORD *)v10 + 13));
    v7 = (_RTL_CRITICAL_SECTION *)v6;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  return a2;
}
