/*
 * XREFs of ?RuntimeClassInitialize@CNewMenu@@QEAAJXZ @ 0x18001FAF0
 * Callers:
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x18001F6E0 (--$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BEAFC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18019E7A8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall CNewMenu::RuntimeClassInitialize(CNewMenu *this)
{
  HANDLE Mutex; // rax
  wil::details *v3; // rcx
  wil::details *v4; // rcx
  HANDLE Event; // rbx
  int LastErrorFailHr; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Mutex = CreateMutexExW(0LL, L"ShellNewConsolidationMutex64", 0, 0x1F0001u);
  if ( Mutex )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (char *)this + 160,
      Mutex);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
    if ( LastErrorFailHr < 0 )
    {
      v8 = 1154LL;
      goto LABEL_10;
    }
  }
  Event = CreateEventExW(0LL, L"ShellNewConsolidationEvent64", 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (char *)this + 152,
      Event);
    return 0LL;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
  if ( LastErrorFailHr >= 0 )
    return 0LL;
  v8 = 1155LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)LastErrorFailHr,
    v9);
  return (unsigned int)LastErrorFailHr;
}
