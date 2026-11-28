/*
 * XREFs of ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z @ 0x1805037F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180504ED4 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

CreateObject *__fastcall CreateObjectHandler::CreateObject(
        CreateObject *this,
        const struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  const GUID **v8; // r11
  unsigned int v9; // r10d
  HRESULT Instance; // eax
  unsigned int v11; // ebx
  _BYTE v13[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+50h] [rbp-58h] BYREF
  int v15; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *ppv = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(v13, "CreateObject");
  ++*((_QWORD *)this + 2);
  v8 = (const GUID **)&`CreateObjectHandler::IsApproved'::`2'::s_rgclsidApproved;
  v9 = 0;
  while ( v9 < 0xA )
  {
    if ( IsEqualGUID(*v8, a2) )
    {
      ++*((_QWORD *)this + 3);
      Instance = CoCreateInstance(a2, 0LL, 1u, a4, ppv);
      v11 = Instance;
      if ( Instance >= 0 )
      {
        if ( v15 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B,
          (int)"shell\\shell32\\createobjecttask.cpp",
          (const char *)(unsigned int)Instance);
        if ( v15 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
        return (CreateObject *)v11;
      }
    }
  }
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return (CreateObject *)2147942405LL;
}
