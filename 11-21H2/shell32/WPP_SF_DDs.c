/*
 * XREFs of WPP_SF_DDs @ 0x1804F6870
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804F028C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804F0848 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804F0BA8 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DDs(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  int v8; // [rsp+60h] [rbp-18h] BYREF

  v8 = a4;
  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a6 + v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, a2, &v8);
}
