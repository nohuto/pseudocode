/*
 * XREFs of ??$open_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x1800E13B8
 * Callers:
 *     ?config_marker_exists@fc@@YA_NI@Z @ 0x1800E639C (-config_marker_exists@fc@@YA_NI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004501C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     OpenMutexW @ 0x18007C900 (OpenMutexW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$create_global_mutex_name@I@details@fc@@YAJPEAG_KPEBGI@Z @ 0x1800E0E60 (--$create_global_mutex_name@I@details@fc@@YAJPEAG_KPEBGI@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801315A8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall fc::details::open_global_mutex<unsigned int>(wil::details **a1, __int64 a2, __int64 a3)
{
  int global_mutex; // ebx
  __int64 v5; // rdx
  wil::details *v7; // rax
  wil::details *v8; // rcx
  WCHAR Name[128]; // [rsp+20h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  global_mutex = fc::details::create_global_mutex_name<unsigned int>(Name, a2, a3, a3);
  if ( global_mutex < 0 )
  {
    v5 = 57LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"FC\\fc_win32_utilities.h",
      (const char *)(unsigned int)global_mutex);
    return (unsigned int)global_mutex;
  }
  v7 = (wil::details *)OpenMutexW(0x100000u, 0, Name);
  if ( v7 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      a1,
      v7);
  }
  else
  {
    global_mutex = wil::details::GetLastErrorFailHr(v8);
    if ( global_mutex < 0 )
    {
      v5 = 59LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
