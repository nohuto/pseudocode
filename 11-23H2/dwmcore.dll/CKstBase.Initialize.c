/*
 * XREFs of ?Initialize@CKstBase@@MEAAJXZ
 * Callers:
 *     ?Initialize@CKst@@EEAAJXZ
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CKstBase::Initialize(wil::details **this)
{
  __int64 v2; // rdx
  wil::details *v3; // rcx
  wil::details *Event; // rbx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  wil::details *v8; // rcx
  wil::details *v9; // rbx
  __int64 v10; // r8
  const char *v11; // r9
  signed __int32 LastErrorFailHr; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this + 4,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3, v2, v5, v6);
    if ( LastErrorFailHr < 0 )
    {
      v14 = 25LL;
      goto LABEL_10;
    }
  }
  v9 = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( v9 )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this + 1,
      v9);
    return 0LL;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v8, v7, v10, v11);
  if ( LastErrorFailHr >= 0 )
  {
    return 0LL;
  }
  v14 = 26LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
  return (unsigned int)LastErrorFailHr;
}
