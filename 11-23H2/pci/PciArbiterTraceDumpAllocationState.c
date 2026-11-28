/*
 * XREFs of PciArbiterTraceDumpAllocationState @ 0x1C0056ED8
 * Callers:
 *     PciMemoryArbiter_OverrideConflict @ 0x1C0056680 (PciMemoryArbiter_OverrideConflict.c)
 *     PciMemoryArbiter_AllocateEntry @ 0x1C0056BA0 (PciMemoryArbiter_AllocateEntry.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x1C0056DA0 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_FindSuitableRange @ 0x1C0056E20 (PciMemoryArbiter_FindSuitableRange.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x1C0064FF0 (PcipArbiterTraceDumpIoResDesc.c)
 */

__int64 __fastcall PciArbiterTraceDumpAllocationState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  unsigned int i; // edi
  unsigned __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  if ( WPP_MAIN_CB.ActiveThreadCount == 1 )
  {
    PciArbiterTrace(a1, 4, a2, (unsigned int)"  Dump allocation state:");
    v13 = a3[3];
    v12 = a3[2];
    v11 = a3[1];
    v10 = *a3;
    PciArbiterTrace(a1, 4, a2, (unsigned int)"    0x%llx - 0x%llx (0x%llx - 0x%llx)");
    result = PciArbiterTrace(a1, 4, a2, (unsigned int)"  Alternatives:");
    for ( i = 0; i < *((_DWORD *)a3 + 12); ++i )
    {
      v9 = a3[7] + ((unsigned __int64)i << 6);
      LOBYTE(v7) = v9 == a3[5];
      result = PcipArbiterTraceDumpIoResDesc(a1, a2, *(_QWORD *)(v9 + 40), v7, v10, v11, v12, v13);
    }
  }
  return result;
}
