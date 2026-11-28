/*
 * XREFs of ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18043D074
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18043D300 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180058EA8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085DE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     OpenEventW_0 @ 0x18009CC07 (OpenEventW_0.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180146260 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014732C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WaitForEventIfPresent(const unsigned __int16 *a1)
{
  HANDLE v1; // rbx
  wil::details *v2; // rax
  __int64 v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  void *v7; // rdx
  signed int LastErrorFailHr; // eax
  DWORD v9; // eax
  const char *v10; // r9
  unsigned int v11; // edi
  void *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  hHandle = 0LL;
  v2 = (wil::details *)OpenEventW_0(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v2 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)&hHandle,
      v2);
    LastErrorFailHr = 0;
    v1 = hHandle;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v5, v6);
    v11 = LastErrorFailHr;
    if ( LastErrorFailHr >= 0 )
      goto LABEL_4;
    if ( LastErrorFailHr != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (int)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        (wil::details **)&hHandle,
        v12);
      return v11;
    }
  }
  if ( LastErrorFailHr >= 0 )
  {
LABEL_4:
    v9 = WaitForSingleObjectEx(v1, 0x7530u, 0);
    if ( v9 != 258 && v9 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2602LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
  }
  if ( v1 )
    wil::details::CloseHandle((wil::details *)v1, v7);
  return 0LL;
}
