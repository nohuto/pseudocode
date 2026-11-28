/*
 * XREFs of ExpressBridgeEnableCommonClockConfiguration @ 0x1C001404C
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C00659BC (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 *     ExpressBridgeRetrainLink @ 0x1C002145C (ExpressBridgeRetrainLink.c)
 */

__int64 __fastcall ExpressBridgeEnableCommonClockConfiguration(__int64 a1)
{
  struct _KEVENT *v2; // r15
  __int64 v3; // rdi
  KIRQL v4; // r14
  _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v7; // rcx

  v2 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(a1 + 1728);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
  if ( v3 && (*(_WORD *)(a1 + 1744) & 0x1000) != 0 && (*(_WORD *)(v3 + 16) & 0x1000) != 0 )
  {
    *(_WORD *)(a1 + 1736) |= 0x40u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1736,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2);
    for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      Blink = i[12].Blink;
      if ( !Blink )
        goto LABEL_10;
      v7 = Blink[4].Blink;
      if ( !v7 )
        goto LABEL_10;
      LOWORD(v7->Blink) |= 0x40u;
      PciWriteDeviceConfig(
        (__int64)i[12].Blink->Blink,
        (unsigned __int8 *)&v7->Blink,
        BYTE4(i[12].Blink->Blink[3].Blink) + 16,
        2u);
    }
    ExpressBridgeRetrainLink(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1752), v4);
    KeSetEvent(v2 + 7, 0, 0);
    KeLeaveCriticalRegion();
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1740),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
      4u);
    return 0LL;
  }
  else
  {
LABEL_10:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1752), v4);
    KeSetEvent(v2 + 7, 0, 0);
    KeLeaveCriticalRegion();
    return 3221225659LL;
  }
}
