/*
 * XREFs of PciBus_QueryStop @ 0x1C006A4F0
 * Callers:
 *     <none>
 * Callees:
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9EC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     PciFpbIsMemoryRequirementSatisfied @ 0x1C000DE1C (PciFpbIsMemoryRequirementSatisfied.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciBridgeCheckLocationCompatibility @ 0x1C0066BB4 (PciBridgeCheckLocationCompatibility.c)
 *     PciBridgeComputeRequirements @ 0x1C0066C04 (PciBridgeComputeRequirements.c)
 */

__int64 __fastcall PciBus_QueryStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  char v6; // r14
  __int64 v7; // rbx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  _BYTE *v11; // rdi
  unsigned int v12; // ebx
  ULONGLONG Start; // [rsp+50h] [rbp+18h] BYREF

  Start = 0LL;
  v4 = *(_QWORD *)(a3 + 144);
  if ( !v4 )
    return 3221225473LL;
  v6 = *(_BYTE *)(v4 + 48);
  v7 = v4 + 336;
  result = PciBridgeComputeRequirements(v4, (_OWORD *)(v4 + 176), (_OWORD *)(v4 + 336), (_OWORD *)(v4 + 496));
  if ( (int)result >= 0 )
  {
    v8 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v4 + 776);
    if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() )
    {
      v9 = *(_QWORD *)v4;
      v10 = *(_DWORD *)(*(_QWORD *)v4 + 1200LL);
      if ( (v10 & 1) != 0 && (v10 & 2) == 0 && !PciFpbIsMemoryRequirementSatisfied(v9 + 1008, v4 + 336) )
        goto LABEL_20;
    }
    if ( (*(_DWORD *)(v4 + 916) & 4) == 0
      && (*(_QWORD *)(v4 + 408) > (unsigned __int64)*(unsigned int *)(v4 + 828)
       || *(_QWORD *)(v4 + 820) % *(_QWORD *)(v4 + 416))
      || *(_QWORD *)(v4 + 344) > (unsigned __int64)*(unsigned int *)(v4 + 788)
      || *(_QWORD *)(v4 + 780) % *(_QWORD *)(v4 + 352) )
    {
      goto LABEL_20;
    }
    v11 = (_BYTE *)(v4 + 796);
    if ( v8[1].Type )
    {
      if ( *(_QWORD *)(v7 + 40) > RtlCmDecodeMemIoResource(v8 + 1, &Start) || Start % *(_QWORD *)(v7 + 48) )
        goto LABEL_20;
      if ( *v11 )
      {
LABEL_19:
        v12 = !PciBridgeCheckLocationCompatibility(v9, (__int64)v8, (_QWORD *)v7) ? 0x119 : 0;
LABEL_21:
        PciBeginStateTransition(a3, 3LL);
        return v12;
      }
    }
    if ( *(_BYTE *)(v7 + 32) || !v6 )
      goto LABEL_19;
LABEL_20:
    v12 = 281;
    goto LABEL_21;
  }
  return result;
}
