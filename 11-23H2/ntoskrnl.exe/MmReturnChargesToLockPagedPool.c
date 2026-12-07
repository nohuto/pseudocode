/*
 * XREFs of MmReturnChargesToLockPagedPool
 * Callers:
 *     HalpUnloadMicrocode
 *     MiCreatePagingFileMap
 *     MiDeleteSubsectionLargePages
 *     PopEnableHiberFile
 * Callees:
 *     MiDeleteSystemPagableVm
 *     MiGetAnyMultiplexedVm
 *     MiGetPteAddress
 *     MiReturnResident
 */

unsigned __int64 __fastcall MmReturnChargesToLockPagedPool(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 PteAddress; // rax
  __int64 v4; // rdx
  char *AnyMultiplexedVm; // rax
  unsigned __int64 v6; // r8
  _OWORD v8[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+60h] [rbp-18h]

  v9 = 0LL;
  v2 = ((a1 & 0xFFF) + a2 + 4095) >> 12;
  memset(v8, 0, sizeof(v8));
  PteAddress = MiGetPteAddress(a1);
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(2, v4, PteAddress);
  MiDeleteSystemPagableVm((__int64)AnyMultiplexedVm, 0LL, v6, v2, 8, (__int64)v8);
  return MiReturnResident((__int64)&MiSystemPartition, v2);
}
