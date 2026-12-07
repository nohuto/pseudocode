/*
 * XREFs of ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  int updated; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  v4 = 3LL * a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v8, (__int64 *)(a1 + 536 + 24LL * a2));
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 24LL))(
              *(_QWORD *)(a1 + 456),
              *(_QWORD *)(a1 + 8 * v4 + 544));
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 400) = *(_DWORD *)(56 * v2 + a1 + 608);
      IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        (IndividualConflictsDialogHWNDElement *)a1,
        v6);
      v9 = a1;
      v10 = 0;
      DirectUI::Element::StartDefer(a1, (__int64)&v10);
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
            {
              updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
                          (IndividualConflictsDialogHWNDElement *)a1,
                          *(_DWORD *)(a1 + 412));
            }
          }
        }
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return (unsigned int)updated;
}
