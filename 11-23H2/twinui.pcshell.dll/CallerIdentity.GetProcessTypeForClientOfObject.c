/*
 * XREFs of ?GetProcessTypeForClientOfObject@CallerIdentity@@YAJPEAUIUnknown@@PEAW4PROCESS_UICONTEXT@@@Z
 * Callers:
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetProcessHandleForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CallerIdentity::GetProcessTypeForClientOfObject(
        CallerIdentity *this,
        struct IUnknown *a2,
        enum PROCESS_UICONTEXT *a3)
{
  int ProcessHandleForClientOfObject_nothrow; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE ProcessHandle; // [rsp+40h] [rbp+18h] BYREF
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+48h] [rbp+20h] BYREF

  ProcessHandle = 0LL;
  ProcessHandleForClientOfObject_nothrow = wil::GetProcessHandleForClientOfObject_nothrow(
                                             (__int64)this,
                                             (__int64)a2,
                                             &ProcessHandle);
  v5 = ProcessHandleForClientOfObject_nothrow;
  if ( ProcessHandleForClientOfObject_nothrow >= 0 )
  {
    if ( GetProcessUIContextInformation(ProcessHandle, &UIContext) )
    {
      v5 = 0;
      LODWORD(a2->lpVtbl) = UIContext.ProcessUIContext;
    }
    else
    {
      v5 = -2147024890;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      16LL,
      (__int64)"onecore\\internal\\shell\\inc\\CallerIdentityForClient.h",
      (const char *)(unsigned int)ProcessHandleForClientOfObject_nothrow);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ProcessHandle);
  return v5;
}
