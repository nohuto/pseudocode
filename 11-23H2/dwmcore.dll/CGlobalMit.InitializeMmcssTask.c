/*
 * XREFs of ?InitializeMmcssTask@CGlobalMit@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Set@CMmcssTask@@QEAAJPEBUDWM_MMTASK@@_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CGlobalMit::InitializeMmcssTask(CGlobalMit *this)
{
  signed __int32 v2; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details *v6; // rcx
  wil::details *Event; // rbx
  __int64 v8; // r8
  const char *v9; // r9
  signed __int32 LastErrorFailHr; // eax
  __int64 v12; // rcx
  unsigned __int16 v13[66]; // [rsp+30h] [rbp-A8h] BYREF
  int v14; // [rsp+B4h] [rbp-24h]

  memset_0(v13, 0, 0x90uLL);
  StringCchCopyW(v13, 0x40uLL, (size_t *)L"Capture");
  v14 = 1;
  v2 = CMmcssTask::Set((_RTL_CRITICAL_SECTION *)((char *)this + 48), (const struct DWM_MMTASK *)v13, 0);
  v4 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2, 0x49u, 0LL);
  }
  else
  {
    Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        (wil::details **)this + 17,
        Event);
      return 0;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v6, v5, v8, v9);
      v4 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, LastErrorFailHr, 0x4Bu, 0LL);
      }
    }
  }
  return v4;
}
