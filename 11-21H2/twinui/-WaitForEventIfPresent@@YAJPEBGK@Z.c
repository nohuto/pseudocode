/*
 * XREFs of ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180438974
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180438BEC (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180026A9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005FD64 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800662A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     OpenEventW_0 @ 0x1800AB11D (OpenEventW_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011A284 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WaitForEventIfPresent(const unsigned __int16 *a1)
{
  HANDLE v1; // rbx
  wil::details *v2; // rax
  wil::details *v3; // rcx
  DWORD v4; // eax
  void *v5; // rdx
  const char *v6; // r9
  signed int LastErrorFailHr; // eax
  unsigned int v8; // edi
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
    v1 = hHandle;
LABEL_3:
    v4 = WaitForSingleObjectEx(v1, 0x7530u, 0);
    if ( v4 != 258 && v4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2572LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  v8 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_3;
  if ( LastErrorFailHr == -2147024894 )
  {
LABEL_9:
    v8 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (int)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
LABEL_10:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)&hHandle,
    v5);
  return v8;
}
