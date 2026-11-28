/*
 * XREFs of ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804F3B98
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804F5A58 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802F63B8 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804F0F24 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(__int64 a1, int a2)
{
  __int64 v2; // rbp
  int v4; // ecx
  bool v5; // dl
  __int64 v6; // rbx
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+2Ch] [rbp-2Ch] BYREF

  v2 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v9, (__int64 *)(a1 + 8 * (a2 + 2LL * a2 + 67)));
  v4 = *(_DWORD *)(56 * v2 + a1 + 608);
  *(_DWORD *)(a1 + 400) = v4;
  v10 = 1;
  v11 = 1;
  if ( v4 )
  {
    v6 = v9;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v10);
    if ( v7 < 0 )
      goto LABEL_8;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, 2LL, &v11);
    if ( v7 < 0 )
      goto LABEL_8;
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 1);
    v5 = 1;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 0);
    v5 = 0;
  }
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 312), v5);
  v7 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, v2, 1LL, v10);
  if ( v7 >= 0 )
    v7 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, v2, 2LL, v11);
LABEL_8:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)v7;
}
