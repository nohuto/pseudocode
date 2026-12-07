/*
 * XREFs of ?PrepareForADGStartup@CAudioDGProcess@@AEAAJXZ
 * Callers:
 *     ?InstantiateADG@CAudioDGProcess@@QEAAJXZ
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioDGProcess::PrepareForADGStartup(CAudioDGProcess *this, void *a2)
{
  void *v3; // rcx
  wil::details *v4; // rcx
  __int64 v5; // rdx
  wil::details *v6; // rcx
  wil::details *v7; // rsi
  __int64 v8; // r8
  const char *v9; // r9
  void *v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // rdx
  wil::details *v13; // rcx
  wil::details *v14; // rdi
  __int64 v15; // r8
  const char *v16; // r9
  signed int LastErrorFailHr; // eax
  unsigned int v19; // edi
  signed int v20; // eax
  unsigned int v21; // ebx
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (void *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    WaitForSingleObjectEx(v3, 0xFFFFFFFF, 0);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 11,
      0LL);
    *((_DWORD *)this + 24) = 0;
  }
  EventAttributes.lpSecurityDescriptor = 0LL;
  v4 = (wil::details *)*((_QWORD *)this + 14);
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  if ( v4 )
  {
    wil::details::ResetEvent(v4, a2);
  }
  else
  {
    v7 = (wil::details *)CreateEventExW(&EventAttributes, 0LL, 1u, 0x1F0003u);
    if ( v7 )
    {
      GetLastError();
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        (wil::details **)this + 14,
        v7);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v6, v5, v8, v9);
      v19 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          146LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
          (const char *)(unsigned int)LastErrorFailHr);
        return v19;
      }
    }
  }
  v11 = (wil::details *)*((_QWORD *)this + 15);
  if ( v11 )
  {
    wil::details::ResetEvent(v11, v10);
    return 0LL;
  }
  v14 = (wil::details *)CreateEventExW(&EventAttributes, 0LL, 1u, 0x1F0003u);
  if ( v14 )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 15,
      v14);
    return 0LL;
  }
  v20 = wil::details::GetLastErrorFailHr(v13, v12, v15, v16);
  v21 = v20;
  if ( v20 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    155LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
    (const char *)(unsigned int)v20);
  return v21;
}
