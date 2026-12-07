/*
 * XREFs of IopAddKernelSpacePagesToPartialDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 * Callees:
 *     MmGetDumpRange
 */

void IopAddKernelSpacePagesToPartialDump()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  _QWORD v2[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v3[5]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+58h] [rbp-8h]

  v4 = 0LL;
  v0 = *(_QWORD *)(CrashdmpDumpBlock + 8);
  v1 = *(_QWORD *)(v0 + 48);
  LODWORD(v4) = 7;
  v2[0] = v1;
  v2[1] = v0 + 56;
  v3[2] = v2;
  v3[4] = &AvailablePagesForPartialDump;
  v3[0] = IoSetDumpRange;
  v3[3] = v0;
  v3[1] = IoFreeDumpRange;
  MmGetDumpRange((__int64)v3, 0, 3);
}
