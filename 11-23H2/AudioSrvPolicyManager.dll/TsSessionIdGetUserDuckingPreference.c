/*
 * XREFs of ?TsSessionIdGetUserDuckingPreference@@YAKK@Z
 * Callers:
 *     ?OnStreamCreatedInTsSession@CDuckingManager@@UEAAXK@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Lock@CApplicationManager@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?RpcTryInitializeUserSettings@@YAJPEAVTSSession@@@Z
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TsSessionIdGetUserDuckingPreference(__int64 a1)
{
  DWORD v1; // ebx
  struct TSSession *v2; // rbx
  unsigned int v3; // ebx
  struct TSSession *v5; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  CApplicationManager::Lock(a1, &v6);
  if ( (int)TsSessionFromSessionId(v1, 1, &v5) < 0 || (v2 = v5, (int)RpcTryInitializeUserSettings(v5) < 0) )
  {
    v3 = 1;
  }
  else
  {
    v3 = *((_DWORD *)v2 + 272);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v6);
  return v3;
}
