/*
 * XREFs of _lambda_ab484b0e9d8fe166fe07eda10290fdb6_::operator() @ 0x1804ED2B8
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::DoInvoke @ 0x1804EE130 (CSafeElementProxy--InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___--DoInvoke.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x18020CF50 (WPP_SF_D.c)
 *     SafeFreeConflictItemMetadata @ 0x1804640BC (SafeFreeConflictItemMetadata.c)
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804EC8D0 (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804F028C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804F0848 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ab484b0e9d8fe166fe07eda10290fdb6_::operator()(unsigned int *a1, __int64 a2)
{
  __int64 v4; // rdi
  CMarshaledInterface *v5; // rcx
  CMarshaledInterface *v6; // rcx
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      a1[1]);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 && (unsigned int)IsSubclassOf<IndividualConflictsDialogHWNDElement>(v4) )
  {
    v8 = 0LL;
    v5 = (CMarshaledInterface *)(*((_QWORD *)a1 + 12) + 8LL);
    v9 = 0LL;
    if ( *(_QWORD *)v5 )
    {
      if ( (int)CMarshaledInterface::_Unmarshal(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9, 1) >= 0 )
      {
        v6 = (CMarshaledInterface *)(*((_QWORD *)a1 + 13) + 8LL);
        v8 = 0LL;
        if ( *(_QWORD *)v6 )
        {
          if ( (int)CMarshaledInterface::_Unmarshal(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8, 1) >= 0 )
          {
            IndividualConflictsDialogHWNDElement::SetConflictData(v4, *a1, a1[1], a1 + 2, v9, v8);
            IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 1LL, a1[22]);
            IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 2LL, a1[23]);
          }
        }
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  }
  SafeFreeConflictItemMetadata((__int64)(a1 + 2));
  return SafeFreeConflictItemMetadata((__int64)(a1 + 12));
}
