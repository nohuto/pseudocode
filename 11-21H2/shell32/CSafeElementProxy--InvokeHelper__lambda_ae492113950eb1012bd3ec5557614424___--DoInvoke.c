/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___::DoInvoke @ 0x1804EE170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_DD @ 0x18020CFB0 (WPP_SF_DD.c)
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804EC8D0 (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804F0F24 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___::DoInvoke(__int64 a1)
{
  __int64 v1; // rdi
  _UNKNOWN **v3; // rax
  __int64 v4; // rdi
  void *v5; // rcx
  int v7; // [rsp+20h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 24);
  v3 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 16);
    LODWORD(v3) = WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x49u,
                    (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
                    *(_DWORD *)(a1 + 12));
  }
  v4 = *(_QWORD *)(v1 + 16);
  if ( v4 )
  {
    LODWORD(v3) = IsSubclassOf<IndividualConflictsDialogHWNDElement>(v4);
    if ( (_DWORD)v3 )
      LODWORD(v3) = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
                      v4,
                      *(unsigned int *)(a1 + 8),
                      *(unsigned int *)(a1 + 12),
                      *(unsigned int *)(a1 + 16),
                      v7);
  }
  v5 = *(void **)(a1 + 32);
  if ( v5 )
    LODWORD(v3) = SetEvent(v5);
  return (int)v3;
}
