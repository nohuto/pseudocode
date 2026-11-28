/*
 * XREFs of ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180475520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICreateObject@@@Z @ 0x180474CAC (--$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180476DFC (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180476F9C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 */

__int64 __fastcall CreateObjectTaskServer::CreateInstance(
        CreateObjectTaskServer *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  int Object; // eax
  __int64 v10; // rdx
  _BYTE v12[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v13[24]; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  if ( !a2 )
  {
    CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(v12, "CreateObjectHandler");
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    if ( v8 )
      goto LABEL_7;
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((char *)this + 24);
    Object = Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>((CreateObjectHandler **)this + 3);
    v7 = Object;
    if ( Object < 0 )
    {
      v10 = 195LL;
      goto LABEL_9;
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    if ( v8 )
    {
LABEL_7:
      Object = (**v8)(v8, a3, a4);
      v7 = Object;
      if ( Object < 0 )
      {
        v10 = 197LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"shell\\shell32\\createobjecttask.cpp",
          (const char *)(unsigned int)Object);
        if ( v14 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
LABEL_15:
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
        return v7;
      }
    }
    else
    {
      *a4 = 0LL;
    }
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
    v7 = 0;
    goto LABEL_15;
  }
  v7 = -2147221232;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBD,
    (int)"shell\\shell32\\createobjecttask.cpp",
    (const char *)0x80040110LL);
  return v7;
}
