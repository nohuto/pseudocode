/*
 * XREFs of ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

CreateObject *__fastcall CreateObjectHandler::CreateObject(
        CreateObject *this,
        struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  GUID *v8; // r11
  unsigned int v9; // r10d
  HRESULT Instance; // eax
  unsigned int v11; // ebx
  _BYTE v13[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+50h] [rbp-58h] BYREF
  int v15; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *ppv = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v13, "CreateObject");
  ++*((_QWORD *)this + 2);
  v8 = &`CreateObjectHandler::IsApproved'::`2'::s_rgclsidApproved;
  v9 = 0;
  while ( v9 < 0xA )
  {
    if ( IsEqualGUID(*(_QWORD **)&v8->Data1, a2) )
    {
      ++*((_QWORD *)this + 3);
      Instance = CoCreateInstance(a2, 0LL, 1u, a4, ppv);
      v11 = Instance;
      if ( Instance >= 0 )
      {
        if ( v15 )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
        }
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          59LL,
          (__int64)"shell\\shell32\\createobjecttask.cpp",
          (const char *)(unsigned int)Instance);
        if ( v15 )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
        }
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
        return (CreateObject *)v11;
      }
    }
  }
  if ( v15 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return (CreateObject *)2147942405LL;
}
