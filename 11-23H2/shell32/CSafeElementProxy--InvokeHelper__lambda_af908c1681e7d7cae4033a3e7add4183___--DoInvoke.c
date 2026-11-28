/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::DoInvoke @ 0x180138E20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_DD @ 0x18026E248 (WPP_SF_DD.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x180585B20 (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualC.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180589C54 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::DoInvoke(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  void *v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      73LL,
      &WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *(unsigned int *)(a1 + 12),
      *(_DWORD *)(a1 + 16));
  result = CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(v1, &v5);
  if ( result >= 0 )
    result = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
               v5,
               *(unsigned int *)(a1 + 8),
               *(unsigned int *)(a1 + 12),
               *(unsigned int *)(a1 + 16));
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    return SetEvent(v4);
  return result;
}
