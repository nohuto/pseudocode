/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     WPP_SF_DD
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::DoInvoke(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  void *v4; // rcx
  int v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 16);
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x49u,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *(_DWORD *)(a1 + 12),
      v5);
  }
  result = CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(v1, &v6);
  if ( result >= 0 )
  {
    result = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
               v6,
               *(_DWORD *)(a1 + 8),
               *(unsigned int *)(a1 + 12),
               *(_DWORD *)(a1 + 16));
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
  {
    return SetEvent(v4);
  }
  return result;
}
