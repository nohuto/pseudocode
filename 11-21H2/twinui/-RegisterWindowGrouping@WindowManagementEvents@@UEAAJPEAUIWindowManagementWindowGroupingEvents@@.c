/*
 * XREFs of ?RegisterWindowGrouping@WindowManagementEvents@@UEAAJPEAUIWindowManagementWindowGroupingEvents@@@Z @ 0x18009A610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementWindowGroupingEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementWindowGroupingEvents@@@Z @ 0x18009A638 (--4-$ComPtr@UIWindowManagementWindowGroupingEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManag.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterWindowGrouping(
        WindowManagementEvents *this,
        struct IWindowManagementWindowGroupingEvents *a2)
{
  _QWORD *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 112);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x128,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementWindowGroupingEvents>::operator=(v2, a2);
    return 0LL;
  }
}
