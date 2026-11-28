/*
 * XREFs of ?RegisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x180090040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementConstraintsEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementConstraintsEvents@@@Z @ 0x180090068 (--4-$ComPtr@UIWindowManagementConstraintsEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManageme.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterConstraints(
        WindowManagementEvents *this,
        struct IWindowManagementConstraintsEvents *a2)
{
  _QWORD *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 72);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementConstraintsEvents>::operator=(v2, a2);
    return 0LL;
  }
}
