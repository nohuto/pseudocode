/*
 * XREFs of FlpSetDirectOid
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpNdisDirectRequest
 */

__int64 __fastcall FlpSetDirectOid(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  return FlpNdisDirectRequest(
           *(_QWORD *)(v3 + 48),
           *(_DWORD *)(a1 + 24),
           a3,
           *(_DWORD *)(a1 + 32),
           1,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           &v5);
}
