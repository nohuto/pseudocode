/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x18000821C
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180008310 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18049B7D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x180008294 (-SendSQMData@CProperTreeModuleInner@@QEAAXK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, unsigned int a2)
{
  unsigned int v3; // edi
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v5; // rbx
  struct DirectUI::IClassInfo *v6; // rax

  v3 = -2147467259;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    v5 = Parent;
    if ( !Parent )
      break;
    v6 = (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    a1 = v5;
    if ( v6 == CProperTreeModuleInner::Class )
    {
      CProperTreeModuleInner::SendSQMData(v5, a2);
      return 0;
    }
  }
  return v3;
}
