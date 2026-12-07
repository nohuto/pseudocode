/*
 * XREFs of _lambda_8d387e0ec68f045b4e664b0c3106804d_::operator()
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::DoInvoke
 * Callees:
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJPEAPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     SafeFreeConflictItemMetadata
 *     WPP_SF_D
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8d387e0ec68f045b4e664b0c3106804d_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItem *v8; // [rsp+40h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *(_DWORD *)(a1 + 4));
  }
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(a2, &v6) >= 0 )
  {
    v8 = 0LL;
    v7 = 0LL;
    if ( (int)CMarshalInterfaceOnce<IShellItem>::Unmarshal(
                (CMarshaledInterface *)(*(_QWORD *)(a1 + 96) + 8LL),
                (void **)&v8) >= 0
      && (int)CMarshalInterfaceOnce<IShellItem>::Unmarshal(
                (CMarshaledInterface *)(*(_QWORD *)(a1 + 104) + 8LL),
                (void **)&v7) >= 0 )
    {
      v4 = v6;
      IndividualConflictsDialogHWNDElement::SetConflictData(
        v6,
        *(_DWORD *)a1,
        *(_DWORD *)(a1 + 4),
        (const wchar_t **)(a1 + 8),
        v8,
        v7);
      IndividualConflictsDialogHWNDElement::SetConflictItemState(
        v4,
        *(_DWORD *)a1,
        *(unsigned int *)(a1 + 4),
        1u,
        *(_DWORD *)(a1 + 88));
      IndividualConflictsDialogHWNDElement::SetConflictItemState(
        v4,
        *(_DWORD *)a1,
        *(unsigned int *)(a1 + 4),
        2u,
        *(_DWORD *)(a1 + 92));
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  }
  SafeFreeConflictItemMetadata(a1 + 8);
  return SafeFreeConflictItemMetadata(a1 + 48);
}
