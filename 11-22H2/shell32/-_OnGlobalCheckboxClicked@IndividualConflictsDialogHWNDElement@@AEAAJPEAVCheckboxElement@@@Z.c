/*
 * XREFs of ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x18058DA70
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180588730 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x18026E238 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z @ 0x180585248 (-SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z.c)
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x18058634C (ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18058A534 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 *     ?UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18058B4D4 (-UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(
        IndividualConflictsDialogHWNDElement *this,
        struct CheckboxElement *a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  __int64 v7; // rbx
  BOOL v8; // r14d
  unsigned int v10[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  IndividualConflictsDialogHWNDElement *v13; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-10h] BYREF

  v4 = (a2 != *((struct CheckboxElement **)this + 38)) + 1;
  v5 = 2 - DirectUI::Element::GetSelected(a2);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v4);
  v13 = this;
  v14 = 0;
  DirectUI::Element::StartDefer(this, &v14);
  v6 = CheckboxElement::SetCheckedState(a2, v5);
  if ( v6 < 0 )
    goto LABEL_10;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    &v11,
    (__int64 *)this + 2 * *((int *)this + 126) + *((int *)this + 126) + 67);
  v7 = v11;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, v4, v5);
  if ( v6 >= 0 )
  {
    CollectedConflictTelemetry::UpdateCombinedResponse(*((_QWORD *)this + 60), v4, v5);
    v10[0] = v4;
    v10[1] = v5;
    ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6_(*((_QWORD *)this + 44), v10);
    v8 = a2 == *((struct CheckboxElement **)this + 38);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 24LL))(
           v7,
           (unsigned int)(v8 + 1),
           &v12);
    if ( v6 >= 0 )
      v6 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
             (__int64)this,
             *((_DWORD *)this + 126),
             (unsigned int)(v8 + 1),
             v12);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  if ( v6 < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
        v6);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
  return (unsigned int)v6;
}
