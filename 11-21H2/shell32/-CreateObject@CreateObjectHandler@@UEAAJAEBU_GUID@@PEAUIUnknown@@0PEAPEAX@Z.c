/*
 * XREFs of ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z @ 0x180475660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180476DFC (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

CreateObject *__fastcall CreateObjectHandler::CreateObject(
        CreateObject *this,
        const struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  GUID *v8; // r10
  unsigned int i; // edx
  __int64 v10; // rax
  HRESULT Instance; // eax
  unsigned int v12; // ebx
  _BYTE v14[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v15[24]; // [rsp+50h] [rbp-58h] BYREF
  int v16; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *ppv = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(v14, "CreateObject");
  ++*((_QWORD *)this + 2);
  v8 = &`CreateObjectHandler::IsApproved'::`2'::s_rgclsidApproved;
  for ( i = 0; i < 0xA; ++i )
  {
    v10 = **(_QWORD **)&v8->Data1 - *(_QWORD *)&a2->Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(*(_QWORD *)&v8->Data1 + 8LL) - *(_QWORD *)a2->Data4;
    v8 = (GUID *)((char *)v8 + 8);
    if ( !v10 )
    {
      ++*((_QWORD *)this + 3);
      Instance = CoCreateInstance(a2, 0LL, 1u, a4, ppv);
      v12 = Instance;
      if ( Instance >= 0 )
      {
        if ( v16 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C,
          (int)"shell\\shell32\\createobjecttask.cpp",
          (const char *)(unsigned int)Instance);
        if ( v16 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
        return (CreateObject *)v12;
      }
    }
  }
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  return (CreateObject *)2147942405LL;
}
