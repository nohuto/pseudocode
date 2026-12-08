/*
 * XREFs of ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICreateObject@@@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateObjectTaskServer::CreateInstance(
        CreateObjectTaskServer *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  int Object; // eax
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  _BYTE v12[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v13[24]; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  if ( !a2 )
  {
    CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v12, "CreateObjectHandler");
    if ( !*((_QWORD *)this + 3) )
    {
      wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)this + 3);
      Object = Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>((CreateObjectHandler **)this + 3);
      v7 = Object;
      if ( Object < 0 )
      {
        v9 = 194LL;
        goto LABEL_9;
      }
    }
    v10 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    if ( v10 )
    {
      Object = (**v10)(v10, a3, a4);
      v7 = Object;
      if ( Object < 0 )
      {
        v9 = 196LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\shell32\\createobjecttask.cpp",
          (const char *)(unsigned int)Object);
        if ( v14 )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
        }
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
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
    }
    v7 = 0;
    goto LABEL_15;
  }
  v7 = -2147221232;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    188LL,
    (__int64)"shell\\shell32\\createobjecttask.cpp",
    (const char *)0x80040110LL);
  return v7;
}
