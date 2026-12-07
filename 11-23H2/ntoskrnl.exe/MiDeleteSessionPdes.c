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

unsigned __int64 __fastcall MiDeleteSessionPdes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 SessionVm; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r10
  unsigned __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  _OWORD v11[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]

  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  SessionVm = MiGetSessionVm(a1, a2, a3);
  v4 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(SessionVm + 174));
  MiDeletePagablePteRange(SessionVm, 0x11u, 0LL, v6 << 25 >> 16 << 25 >> 16, v5 << 25 >> 16 << 25 >> 16, 1, 0, v11);
  v7 = *(_QWORD *)&v11[0];
  MiReturnCommit(v4, *(unsigned __int64 *)&v11[0], v8, v9);
  return MiReturnSystemCharges(v4, v7, 1);
}
