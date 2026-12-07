/*
 * XREFs of ?RegisterWindowGrouping@WindowManagementEvents@@UEAAJPEAUIWindowManagementWindowGroupingEvents@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWindowManagementWindowGroupingEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementWindowGroupingEvents@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WindowManagementEvents::RegisterWindowGrouping(
        WindowManagementEvents *this,
        struct IWindowManagementWindowGroupingEvents *a2)
{
  __int64 *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 112);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      375LL,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementWindowGroupingEvents>::operator=(v2, (__int64)a2);
    return 0LL;
  }
}
