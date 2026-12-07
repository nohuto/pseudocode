/*
 * XREFs of ?RegisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWindowManagementInputUsageEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementInputUsageEvents@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WindowManagementEvents::RegisterInputUsage(
        WindowManagementEvents *this,
        struct IWindowManagementInputUsageEvents *a2)
{
  __int64 *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 96);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      335LL,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementInputUsageEvents>::operator=(v2, (__int64)a2);
    return 0LL;
  }
}
