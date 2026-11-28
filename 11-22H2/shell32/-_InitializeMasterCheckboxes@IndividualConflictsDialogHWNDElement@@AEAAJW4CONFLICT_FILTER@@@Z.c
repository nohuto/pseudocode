/*
 * XREFs of ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058D34C
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058F268 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18058A534 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(__int64 a1, int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  bool v6; // dl
  __int64 v7; // rbx
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+2Ch] [rbp-2Ch] BYREF

  v4 = 56LL * a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v10, (__int64 *)(a1 + 8 * (a2 + 2LL * a2 + 67)));
  v5 = *(_DWORD *)(v4 + a1 + 608);
  *(_DWORD *)(a1 + 400) = v5;
  v11 = 1;
  v12 = 1;
  if ( v5 )
  {
    v7 = v10;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &v11);
    if ( v8 < 0 )
      goto LABEL_8;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, 2LL, &v12);
    if ( v8 < 0 )
      goto LABEL_8;
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 1);
    v6 = 1;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 0);
    v6 = 0;
  }
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 312), v6);
  v8 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, a2, 1LL, v11);
  if ( v8 >= 0 )
    v8 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, a2, 2LL, v12);
LABEL_8:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return (unsigned int)v8;
}
