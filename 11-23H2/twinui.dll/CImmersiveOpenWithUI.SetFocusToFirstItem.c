/*
 * XREFs of ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveOpenWithUI::SetFocusToFirstItem(CImmersiveOpenWithUI *this, struct AppItemList *a2)
{
  _DWORD *Children; // rax
  _QWORD *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a2, (__int64)&v4);
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v3 = Children + 2;
    if ( (*Children & 0x10000000) != 0 )
    {
      v3 = (_QWORD *)*v3;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 168LL))(*v3);
  }
  CValuePtr::Release((CValuePtr *)&v4);
}
