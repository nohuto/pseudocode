/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, int a2)
{
  unsigned int v3; // edi
  struct DirectUI::IClassInfo *v4; // rax
  __int64 Parent; // rax
  struct DirectUI::Element *v6; // rbx

  v3 = -2147467259;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent((__int64)a1);
    v6 = (struct DirectUI::Element *)Parent;
    if ( !Parent )
    {
      break;
    }
    v4 = (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Parent + 280LL))(Parent);
    a1 = v6;
    if ( v4 == CProperTreeModuleInner::Class )
    {
      CProperTreeModuleInner::SendSQMData(v6, a2);
      return 0;
    }
  }
  return v3;
}
