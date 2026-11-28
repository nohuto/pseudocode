/*
 * XREFs of HidpPdoStartDevice @ 0x1C0033D68
 * Callers:
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     HidpSetMaxReportSize @ 0x1C000E020 (HidpSetMaxReportSize.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EB00 (HidpFdoUpdatePdosInStableState.c)
 *     HidpCheckRemoteWakeEnabled @ 0x1C0016D14 (HidpCheckRemoteWakeEnabled.c)
 *     StartPollingLoop @ 0x1C001DF38 (StartPollingLoop.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x1C00315B4 (HidpGetWinRtInterfaceRestrictionLevel.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C003338C (HidpPdoRegisterDeviceInterface.c)
 *     HidpGetSessionSecurityState @ 0x1C0035780 (HidpGetSessionSecurityState.c)
 *     AllClientPDOsInitialized @ 0x1C0035DF0 (AllClientPDOsInitialized.c)
 *     AnyClientPDOsInitialized @ 0x1C0035EE4 (AnyClientPDOsInitialized.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0039308 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0039C1C (HidpGetRemoteWakeEnableState.c)
 */

__int64 __fastcall HidpPdoStartDevice(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v5; // rsi
  int v6; // esi
  unsigned int v7; // ebp
  __int64 v8; // rsi
  __int64 Pool2; // rax
  _DEVICE_OBJECT *v10; // rcx
  __int64 v11; // rax

  if ( *(_DWORD *)(a2 + 4) == 1 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(unsigned int *)(a2 + 8));
  v5 = HidclassCollection;
  if ( HidclassCollection )
  {
    HidpGetSessionSecurityState(a2, HidclassCollection);
    HidpGetWinRtInterfaceRestrictionLevel(a2);
    if ( !(unsigned __int8)AnyClientPDOsInitialized(a1) )
      goto LABEL_14;
    if ( !v5[292] )
      goto LABEL_14;
    if ( !(unsigned int)HidpSetMaxReportSize(a1) )
      goto LABEL_14;
    v7 = 0;
    if ( !*(_DWORD *)(a1 + 168) )
      goto LABEL_14;
    do
    {
      v8 = *(_QWORD *)(a1 + 152) + 424LL * v7;
      *(_DWORD *)(v8 + 80) = 5;
      Pool2 = ExAllocatePool2(64LL, (unsigned int)(*(_DWORD *)(a1 + 228) + 1), 1130654024LL);
      *(_QWORD *)(v8 + 240) = Pool2;
      if ( Pool2 )
      {
        *(_BYTE *)(v8 + 252) = 1;
        StartPollingLoop(a1, v8, 1);
        v6 = 0;
      }
      else
      {
        v6 = -1073741670;
      }
      ++v7;
    }
    while ( v7 < *(_DWORD *)(a1 + 168) );
    if ( v6 >= 0 )
    {
LABEL_14:
      *(_DWORD *)(a2 + 4) = 3;
      v6 = HidpPdoRegisterDeviceInterface(a2);
      if ( v6 < 0 )
        v6 = 0;
      if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 344) > 1 && *(int *)(a1 + 340) > 1 )
      {
        *(_DWORD *)(a2 + 272) = 1;
        HidpGetRemoteWakeEnableState(a2);
        v10 = *(_DEVICE_OBJECT **)(a2 + 48);
        *(_QWORD *)(a2 + 280) = &HidPdoWmiGuidList;
        *(_QWORD *)(a2 + 320) = 0LL;
        *(_QWORD *)(a2 + 288) = HidpQueryWmiRegInfo;
        *(_QWORD *)(a2 + 296) = HidpQueryWmiDataBlock;
        *(_QWORD *)(a2 + 304) = HidpSetWmiDataBlock;
        *(_QWORD *)(a2 + 312) = HidpSetWmiDataItem;
        *(_QWORD *)(a2 + 328) = 0LL;
        IoWMIRegistrationControl(v10, 1u);
        if ( !*(_BYTE *)(a2 + 256) )
        {
          v11 = *(_QWORD *)(a2 + 64);
          if ( *(int *)(v11 + 376) > 1
            && *(int *)(v11 + 372) > 1
            && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
            && HidpCheckRemoteWakeEnabled(a2) )
          {
            HidpCreateRemoteWakeIrp((PVOID)a2);
          }
        }
      }
      if ( (unsigned __int8)AllClientPDOsInitialized(a1) )
        HidpFdoUpdatePdosInStableState(a1, 1);
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)v6;
}
