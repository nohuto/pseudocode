/*
 * XREFs of HalpGetAcpiStaticNumaTopology
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     HalpInterruptModel
 */

__int64 __fastcall HalpGetAcpiStaticNumaTopology(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // r8
  int v7; // eax

  v4 = HalpInterruptModel(a1, a2, a1, a4) - 1;
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      if ( (unsigned int)(v7 - 1) > 1 )
      {
        return 3221225800LL;
      }
    }
  }
  if ( !HalpNumaConfig )
  {
    return 3221225800LL;
  }
  *(_WORD *)v5 = *(_WORD *)(HalpNumaConfig + 56);
  *(_QWORD *)(v5 + 8) = HalpNumaQueryProcessorNode;
  *(_QWORD *)(v5 + 24) = HalpNumaQueryProximityNode;
  *(_QWORD *)(v5 + 40) = HalpNumaQueryProximityId;
  *(_QWORD *)(v5 + 48) = HalpNumaQueryNodeCapacity;
  *(_QWORD *)(v5 + 56) = HalpNumaQueryNodeDistance;
  *(_QWORD *)(v5 + 32) = (unsigned __int64)HalpNumaAddRangeProximity & -(__int64)(HalpAcpiSrat != 0);
  return 0LL;
}
