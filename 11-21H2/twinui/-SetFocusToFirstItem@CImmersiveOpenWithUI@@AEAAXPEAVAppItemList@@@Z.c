/*
 * XREFs of ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180268BA8
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CImmersiveOpenWithUI::SetFocusToFirstItem(CImmersiveOpenWithUI *this, struct AppItemList *a2)
{
  _DWORD *Children; // rax
  _QWORD *v3; // rcx
  DirectUI::Value *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v4);
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v3 = Children + 2;
    if ( (*Children & 0x10000000) != 0 )
      v3 = (_QWORD *)*v3;
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 168LL))(*v3);
  }
  CValuePtr::Release(&v4);
}
