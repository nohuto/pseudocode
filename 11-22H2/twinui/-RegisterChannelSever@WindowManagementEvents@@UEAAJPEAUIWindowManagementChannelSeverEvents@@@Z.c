/*
 * XREFs of ?RegisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z @ 0x180090220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementChannelSeverEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementChannelSeverEvents@@@Z @ 0x180090248 (--4-$ComPtr@UIWindowManagementChannelSeverEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagem.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterChannelSever(
        WindowManagementEvents *this,
        struct IWindowManagementChannelSeverEvents *a2)
{
  _QWORD *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 104);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementChannelSeverEvents>::operator=(v2, a2);
    return 0LL;
  }
}
