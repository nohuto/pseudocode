/*
 * XREFs of ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x1805E54A4
 * Callers:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18048C884 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z @ 0x1804A2E50 (-OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTargetId@CFocusIndicator@@QEAAGXZ @ 0x1805E5588 (-GetTargetId@CFocusIndicator@@QEAAGXZ.c)
 */

__int64 __fastcall DUIFramework_SetFocusByFocusIndicator(struct DirectUI::Element *a1)
{
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  CFocusIndicator *Descendent; // rax
  unsigned __int16 TargetId; // ax
  struct DirectUI::Element *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = -2147467259;
  v3 = StrToID(L"FocusIndicator");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  if ( Descendent )
  {
    TargetId = CFocusIndicator::GetTargetId(Descendent);
    v6 = DirectUI::Element::FindDescendent(a1, TargetId);
    v7 = (__int64)v6;
    if ( v6 )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v10, v6, 0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v7 + 152LL))(
             v7,
             0LL,
             3LL,
             v10,
             3);
      if ( v8 )
        v7 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
      return 0;
    }
  }
  return v2;
}
