/*
 * XREFs of HamRpcSrvConnect
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResourceManagerRpcBypass@@@details@wil@@QEAA_NXZ
 *     ?HamSrvConnect@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempRpcQueryClientInformation
 */

__int64 __fastcall HamRpcSrvConnect(
        void *a1,
        struct _HAM_CLIENT_CONTEXT **a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        struct _HAM_CLIENT_CONTEXT **a8)
{
  int v9; // ebx
  __int64 v10; // rcx
  char IsEnabled; // al
  struct _HAM_CLIENT_CONTEXT *v12; // rbx
  DWORD CurrentProcessId; // eax
  struct _HAM_CLIENT_CONTEXT *v14; // rcx
  __int64 v15; // rax
  struct _HAM_CLIENT_CONTEXT *v16; // rcx
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  unsigned int v20; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-90h]
  int TokenInformation; // [rsp+74h] [rbp-8Ch] BYREF
  struct _HAM_CLIENT_CONTEXT *v24; // [rsp+78h] [rbp-88h] BYREF
  _BYTE DestinationSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[24]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-18h]
  unsigned int *v28; // [rsp+F0h] [rbp-10h]
  int v29; // [rsp+F8h] [rbp-8h]
  int v30; // [rsp+FCh] [rbp-4h]

  v24 = 0LL;
  Handle = 0LL;
  v27 = 0LL;
  v22 = a3;
  *(_QWORD *)v26 = a4;
  *(_OWORD *)&v26[8] = 0LL;
  v9 = CempRpcQueryClientInformation(a1, DestinationSid, &TokenInformation, &v20, 0LL, &Handle);
  if ( v9 >= 0 )
  {
    v9 = HamSrvConnect(
           (const unsigned __int16 *)RmSvcGlobals + 1124,
           v20,
           DestinationSid,
           Handle,
           TokenInformation,
           0,
           v22,
           v18,
           v19,
           (const unsigned __int16 **)v26,
           &v24);
    if ( v9 < 0 )
    {
      v16 = v24;
    }
    else
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResourceManagerRpcBypass>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResourceManagerRpcBypass>::GetImpl'::`2'::impl);
      v12 = v24;
      if ( IsEnabled )
      {
        CurrentProcessId = GetCurrentProcessId();
        v14 = 0LL;
        if ( v20 == CurrentProcessId )
        {
          v14 = v12;
        }
        *a8 = v14;
      }
      else
      {
        *a8 = 0LL;
      }
      v15 = *(_QWORD *)&v26[8];
      v16 = 0LL;
      *a2 = v12;
      v9 = 0;
      *a5 = v15;
      *a6 = *(_DWORD *)&v26[16];
      *a7 = v27;
    }
    if ( v16 )
    {
      HamSrvDisconnect(v16);
    }
  }
  else if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v30 = 0;
    v28 = &v20;
    v20 = v9;
    v29 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      v10,
      (unsigned __int8 *)dword_1800C1E0C,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v9;
}
