/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C022869C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0030C88 (NtfsPrivilegeCheck.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003C40E (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C022F36C (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int GlobalCorruptionState; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int v9; // edx

  if ( NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v7 >= 0x20 )
    {
      v8 = *(_DWORD **)(a2 + 24);
      v9 = v8[1];
      if ( v9 < 0x20 || v9 > v7 )
      {
        GlobalCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127B11u);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 1211154;
          goto LABEL_37;
        }
      }
      else
      {
        if ( *v8 == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127B1Eu);
        }
        if ( NtfsStatusDebugFlags
          && GlobalCorruptionState
          && GlobalCorruptionState != 294
          && GlobalCorruptionState - 298 > 1
          && GlobalCorruptionState < 0xFFFFFFED
          && GlobalCorruptionState != -1073741802
          && GlobalCorruptionState + 2147483643 > 1
          && GlobalCorruptionState != -1073741807
          && GlobalCorruptionState != 259
          && GlobalCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 0x127B22u);
        }
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(
          a1,
          a2,
          GlobalCorruptionState,
          v4,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127B01u);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1211138;
        goto LABEL_37;
      }
    }
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppww_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
        &fsctrl_c31466,
        KeGetCurrentThread());
    }
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127AF4u);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1211125;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
    }
  }
  return GlobalCorruptionState;
}
