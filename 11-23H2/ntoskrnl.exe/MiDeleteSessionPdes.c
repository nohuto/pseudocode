/*
 * XREFs of MiDeleteSessionPdes
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MiDeletePagablePteRange
 *     MiGetSessionVm
 *     MiReturnCommit
 *     MiReturnSystemCharges
 */

unsigned __int64 MiDeleteSessionPdes()
{
  unsigned __int64 SessionVm; // rax
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // r10
  unsigned __int64 v4; // rbx
  _OWORD v6[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v7; // [rsp+70h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v7 = 0LL;
  SessionVm = MiGetSessionVm();
  v1 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(SessionVm + 174));
  MiDeletePagablePteRange(SessionVm, 0x11u, 0LL, v3 << 25 >> 16 << 25 >> 16, v2 << 25 >> 16 << 25 >> 16, 1, 0, v6);
  v4 = *(_QWORD *)&v6[0];
  MiReturnCommit(v1, *(unsigned __int64 *)&v6[0]);
  return MiReturnSystemCharges(v1, v4, 1);
}
