/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x180518B20
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1805261A0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18052E1D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x180518B9C (-SendSQMData@CProperTreeModuleInner@@QEAAXK@Z.c)
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, unsigned int a2)
{
  unsigned int v3; // edi
  struct DirectUI::IClassInfo *v4; // rax
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v6; // rbx

  v3 = -2147467259;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    v6 = Parent;
    if ( !Parent )
      break;
    v4 = (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    a1 = v6;
    if ( v4 == CProperTreeModuleInner::Class )
    {
      CProperTreeModuleInner::SendSQMData(v6, a2);
      return 0;
    }
  }
  return v3;
}
