/*
 * XREFs of ?GetADGProcessBindingHandle@CAudioDGProcess@@SAJPEAPEAX@Z
 * Callers:
 *     ?CheckADGStartupStatus@CAudioDGProcess@@QEAAJXZ
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     s_adGetDeviceGraphWnfStateName
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     wil::details::lambda_call__lambda_a38155374950cc703618dff16e7da6d8___::_lambda_call__lambda_a38155374950cc703618dff16e7da6d8___
 */

__int64 __fastcall CAudioDGProcess::GetADGProcessBindingHandle(RPC_BINDING_HANDLE *Binding)
{
  unsigned __int32 v2; // eax
  unsigned __int32 v3; // eax
  unsigned int v5; // ebx
  RPC_WSTR *p_StringBinding; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RPC_WSTR StringBinding; // [rsp+50h] [rbp+8h] BYREF

  *Binding = 0LL;
  StringBinding = 0LL;
  v2 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, (RPC_WSTR)L"AudioDeviceGraph", 0LL, &StringBinding);
  if ( v2 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             40LL,
             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
             (const char *)v2);
  }
  p_StringBinding = &StringBinding;
  v7 = 1;
  v3 = RpcBindingFromStringBindingW(StringBinding, Binding);
  if ( v3 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           43LL,
           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
           (const char *)v3);
    wil::details::lambda_call__lambda_a38155374950cc703618dff16e7da6d8___::_lambda_call__lambda_a38155374950cc703618dff16e7da6d8___((__int64)&p_StringBinding);
    return v5;
  }
  else
  {
    RpcStringFreeW(&StringBinding);
    return 0LL;
  }
}
