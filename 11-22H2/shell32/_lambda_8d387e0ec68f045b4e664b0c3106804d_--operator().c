/*
 * XREFs of _lambda_8d387e0ec68f045b4e664b0c3106804d_::operator() @ 0x180137BFC
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::DoInvoke @ 0x180138010 (CSafeElementProxy--InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___--DoInvoke.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x18026E238 (WPP_SF_D.c)
 *     SafeFreeConflictItemMetadata @ 0x1804EBF84 (SafeFreeConflictItemMetadata.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18050E69C (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x180586400 (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualC.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18058986C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180589E44 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8d387e0ec68f045b4e664b0c3106804d_::operator()(unsigned int *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a1[1]);
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(a2, &v6) >= 0 )
  {
    v8 = 0LL;
    v7 = 0LL;
    if ( (int)CMarshalInterfaceOnce<IShellItem>::Unmarshal(*((_QWORD *)a1 + 12) + 8LL, &v8) >= 0
      && (int)CMarshalInterfaceOnce<IShellItem>::Unmarshal(*((_QWORD *)a1 + 13) + 8LL, &v7) >= 0 )
    {
      v4 = v6;
      IndividualConflictsDialogHWNDElement::SetConflictData(v6, *a1, a1[1], a1 + 2, v8, v7);
      IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 1LL, a1[22]);
      IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 2LL, a1[23]);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
  }
  SafeFreeConflictItemMetadata(a1 + 2);
  return SafeFreeConflictItemMetadata(a1 + 12);
}
