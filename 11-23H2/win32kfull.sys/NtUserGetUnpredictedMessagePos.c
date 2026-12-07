/*
 * XREFs of NtUserGetUnpredictedMessagePos
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

ULONG NtUserGetUnpredictedMessagePos(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rcx
  ULONG v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  EnterSharedCrit(v1, v0);
  v2 = PtiCurrentShared();
  v3 = *((unsigned __int16 *)v2 + 686);
  v4 = v3 | (*((unsigned __int16 *)v2 + 688) << 16);
  UserSessionSwitchLeaveCrit(v3, v5, v6, v7);
  return v4;
}
