/*
 * XREFs of NtfsGlobalCorruptionHandling
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPrivilegeCheck
 *     NtfsQueryGlobalCorruptionState
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, _IRP *a2)
{
  unsigned int GlobalCorruptionState; // ebx
  unsigned int v5; // r8d
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rax
  unsigned int v8; // edx

  if ( NtfsPrivilegeCheck(28, 0LL, a2->RequestorMode) )
  {
    Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
    if ( Options >= 0x20 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      v8 = *(_DWORD *)(&MasterIrp->Size + 1);
      if ( v8 < 0x20 || v8 > Options )
      {
        GlobalCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x127AC1u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v5 = 1211074;
          goto LABEL_37;
        }
      }
      else
      {
        if ( *(_DWORD *)&MasterIrp->Type == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127ACEu);
          }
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, GlobalCorruptionState, 0x127AD2u);
        }
        NtfsExtendedCompleteRequestInternal(
          a1,
          a2,
          GlobalCorruptionState,
          a2 != 0LL,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x127AB1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1211058;
        goto LABEL_37;
      }
    }
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppww_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
        &fsctrl_c31386,
        KeGetCurrentThread());
    }
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x127AA4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1211045;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v5);
    }
  }
  return GlobalCorruptionState;
}
