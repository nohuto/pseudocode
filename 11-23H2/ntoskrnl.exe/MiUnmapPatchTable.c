/*
 * XREFs of MiUnmapPatchTable
 * Callers:
 *     MiMapSystemImage
 *     MiUnloadSystemImage
 * Callees:
 *     MiDeleteSystemPagableVm
 *     MiGetSessionVm
 */

__int64 __fastcall MiUnmapPatchTable(__int64 a1)
{
  __int64 SessionVm; // rax
  unsigned __int64 v2; // r8
  __int64 v3; // r9
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+60h] [rbp-18h]

  v6 = 0LL;
  memset(v5, 0, sizeof(v5));
  SessionVm = MiGetSessionVm(a1, (unsigned int)dword_140C6993C >> 12, a1);
  return MiDeleteSystemPagableVm(SessionVm, 0LL, v2, v3, 33, (__int64)v5);
}
