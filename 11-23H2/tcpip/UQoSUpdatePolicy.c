/*
 * XREFs of UQoSUpdatePolicy @ 0x1C0179260
 * Callers:
 *     <none>
 * Callees:
 *     UQoSUpdatePolicyInternal @ 0x1C017927C (UQoSUpdatePolicyInternal.c)
 */

__int64 __fastcall UQoSUpdatePolicy(__int64 a1, int a2, int a3, int a4)
{
  return UQoSUpdatePolicyInternal(*(_QWORD *)(a1 + 56), a2, a3, a4);
}
