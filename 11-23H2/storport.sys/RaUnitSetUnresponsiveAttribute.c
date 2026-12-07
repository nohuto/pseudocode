/*
 * XREFs of RaUnitSetUnresponsiveAttribute
 * Callers:
 *     RaUnitUnresponsiveAttributeMgmt
 * Callees:
 *     McTemplateK0zqjujssstq_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaidAdapterResetBus
 *     RaidUnitQueueHierarchicalResetWorkItem
 *     StorpTelemetryMarkUnitUnresponsive
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitSetUnresponsiveAttribute(__int64 a1)
{
  int v2; // ebx

  if ( (*(_BYTE *)(a1 + 450) & 2) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 96);
    if ( (byte_1C0093A04 & 4) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        *(_QWORD *)(a1 + 24) + 5000LL,
        &EventUnitUnresponsive,
        a1 + 169,
        *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4656LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
        *(_QWORD *)(a1 + 24) + 5000LL,
        v2,
        SBYTE1(v2),
        SBYTE2(v2),
        a1 + 2024,
        (const char *)(a1 + 160),
        (const char *)(a1 + 169),
        (const char *)(a1 + 186),
        5);
    }
    *(_BYTE *)(a1 + 450) |= 2u;
    StorpTelemetryMarkUnitUnresponsive(a1, 0LL);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x31u, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1);
    }
    if ( (((__int64)*(unsigned int *)(a1 + 744) >> 1) & 0x7FFFFFFF) != 0 && !RaidUnitQueueHierarchicalResetWorkItem(a1) )
    {
      if ( (byte_1C0093A04 & 2) != 0 )
      {
        McTemplateK0zqjujssstq_EtwWriteTransfer(
          a1 + 169,
          a1 + 160,
          a1 + 2024,
          *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4656LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
          *(_QWORD *)(a1 + 24) + 5000LL,
          *(_BYTE *)(a1 + 96),
          a1 + 2024,
          (const char *)(a1 + 160),
          (const char *)(a1 + 169),
          (const char *)(a1 + 186),
          *(_BYTE *)(a1 + 450) & 1,
          2);
      }
      RaidAdapterResetBus(*(_QWORD *)(a1 + 24), v2);
    }
  }
  return 0LL;
}
