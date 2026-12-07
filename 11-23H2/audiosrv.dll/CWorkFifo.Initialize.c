/*
 * XREFs of ?Initialize@CWorkFifo@@AEAAJXZ
 * Callers:
 *     ?DelayWorkUntil@CWorkFifo@@QEAAJ_J@Z
 *     ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?InitializeTheadpool@CWorkFifo@@AEAAJXZ
 *     ?ReleaseThreadpool@CWorkFifo@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

__int64 __fastcall CWorkFifo::Initialize(CWorkFifo *this)
{
  int LastErrorFailHr; // ebx
  __int64 v3; // rdx
  wil::details *v4; // rcx
  wil::details *Event; // rbx
  __int64 v6; // r8
  const char *v7; // r9

  LastErrorFailHr = 0;
  if ( !*(_QWORD *)this )
  {
    LastErrorFailHr = CWorkFifo::InitializeTheadpool((char *)this);
    if ( LastErrorFailHr >= 0 )
    {
      Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
      if ( Event )
      {
        GetLastError();
        _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
          (wil::details **)this + 28,
          Event);
        return 0;
      }
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v6, v7);
      if ( LastErrorFailHr >= 0 )
      {
        return (unsigned int)LastErrorFailHr;
      }
    }
    CWorkFifo::ReleaseThreadpool(this);
  }
  return (unsigned int)LastErrorFailHr;
}
