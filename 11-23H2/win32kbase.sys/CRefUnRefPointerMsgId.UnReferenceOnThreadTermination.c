/*
 * XREFs of ?UnReferenceOnThreadTermination@CRefUnRefPointerMsgId@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnreferenceMsgDataExternal@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 */

void __fastcall CRefUnRefPointerMsgId::UnReferenceOnThreadTermination(__int64 a1)
{
  __int64 v2; // rax

  v2 = SGDGetUserSessionState(a1);
  CTouchProcessor::UnreferenceMsgDataExternal(*(struct _KTHREAD ***)(v2 + 3424), a1, 8, 0LL);
}
