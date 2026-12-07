/*
 * XREFs of ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z
 * Callees:
 *     ?GetTargetId@CFocusIndicator@@QEAAGXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DUIFramework_SetFocusByFocusIndicator(struct DirectUI::Element *a1)
{
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  CFocusIndicator *Descendent; // rax
  unsigned __int16 TargetId; // ax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = -2147467259;
  v3 = StrToID((__int64)L"FocusIndicator");
  Descendent = (CFocusIndicator *)DirectUI::Element::FindDescendent((__int64)a1, v3);
  if ( Descendent )
  {
    TargetId = CFocusIndicator::GetTargetId(Descendent);
    v6 = DirectUI::Element::FindDescendent((__int64)a1, TargetId);
    v7 = v6;
    if ( v6 )
    {
      DirectUI::NavReference::Init((__int64)v10, v6, 0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v7 + 152LL))(
             v7,
             0LL,
             3LL,
             v10,
             3);
      if ( v8 )
      {
        v7 = v8;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
      return 0;
    }
  }
  return v2;
}
