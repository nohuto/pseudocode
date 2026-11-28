/*
 * XREFs of USBPORT_FindUSB2Controller @ 0x1C003C564
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C00125F0 (USBPORT_SynchronizeUsbControllersResume.c)
 *     ReadUsb2CfgFlag @ 0x1C003199C (ReadUsb2CfgFlag.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0031CDC (USBPORT_FlushRhCallbacks.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

_LIST_ENTRY *__fastcall USBPORT_FindUSB2Controller(__int64 a1)
{
  int *v1; // rdi
  _LIST_ENTRY *Blink; // rbx
  KIRQL v3; // al
  _LIST_ENTRY *Flink; // rcx
  KIRQL v5; // si

  v1 = *(int **)(a1 + 64);
  Blink = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB2fdoList.Flink;
  v5 = v3;
  if ( USBPORT_USB2fdoList.Flink != &USBPORT_USB2fdoList )
  {
    while ( Flink && Flink != &USBPORT_USB2fdoList )
    {
      if ( LODWORD(Flink[-246].Blink) == v1[336] && HIDWORD(Flink[-246].Blink) == v1[337] )
      {
        Blink = Flink[-329].Blink;
        if ( Blink )
          ObfReferenceObject(Flink[-329].Blink);
        break;
      }
      Flink = Flink->Flink;
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v5);
  return Blink;
}
