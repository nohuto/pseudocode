/*
 * XREFs of ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
        ModalExperienceManagerTelemetry::ViewChangeActivity *this,
        unsigned int a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // r10
  const char *v5; // rcx
  const GUID *v6; // r8
  __int64 v7; // rax
  int v8; // eax
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-48h] BYREF
  const char *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v2 = a2;
  v4 = (_DWORD *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    if ( (unsigned int)v2 >= 4 )
    {
      v5 = "Unknown";
    }
    else
    {
      v5 = `ModalExperienceManagerTelemetry::_GetViewEventName'::`2'::c_eventNames[v2];
    }
    v6 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    if ( v5 )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( v5[v7] );
      v8 = v7 + 1;
    }
    else
    {
      v5 = &byte_180494117;
      v8 = 1;
    }
    v12 = 0;
    v11 = v8;
    v10 = v5;
    tlgWriteTransfer_EventWriteTransfer((__int64)v4, (unsigned __int8 *)dword_1804B8396, v6, 0LL, 3u, &v9);
  }
}
