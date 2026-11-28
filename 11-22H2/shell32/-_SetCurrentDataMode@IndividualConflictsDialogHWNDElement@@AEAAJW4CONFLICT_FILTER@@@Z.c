/*
 * XREFs of ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058F268
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180588730 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18058DC70 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058D34C (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058D5BC (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18058EA8C (-_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18058F3F8 (-_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18058F678 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  int updated; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  v4 = 3LL * a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v7, (__int64 *)(a1 + 536 + 24LL * a2));
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 24LL))(
              *(_QWORD *)(a1 + 456),
              *(_QWORD *)(a1 + 8 * v4 + 544));
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 400) = *(_DWORD *)(56 * v2 + a1 + 608);
      IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility((IndividualConflictsDialogHWNDElement *)a1);
      v8 = a1;
      v9 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
      updated = IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(a1, v2);
      if ( updated >= 0 )
      {
        *(_DWORD *)(a1 + 504) = v2;
        *(_BYTE *)(a1 + 508) = 1;
        updated = IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(a1, v2);
        if ( updated >= 0 )
        {
          if ( *(_DWORD *)(a1 + 400) )
          {
            updated = IndividualConflictsDialogHWNDElement::_RequestConflictData(
                        (IndividualConflictsDialogHWNDElement *)a1,
                        *(_DWORD *)(a1 + 412),
                        *(_DWORD *)(a1 + 408));
            if ( updated >= 0 )
              updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
                          (IndividualConflictsDialogHWNDElement *)a1,
                          *(_DWORD *)(a1 + 412));
          }
        }
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)updated;
}
