/*
 * XREFs of ?RegisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z @ 0x180090100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementInputUsageEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementInputUsageEvents@@@Z @ 0x180090128 (--4-$ComPtr@UIWindowManagementInputUsageEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagemen.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterInputUsage(
        WindowManagementEvents *this,
        struct IWindowManagementInputUsageEvents *a2)
{
  _QWORD *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 96);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementInputUsageEvents>::operator=(v2, a2);
    return 0LL;
  }
}
