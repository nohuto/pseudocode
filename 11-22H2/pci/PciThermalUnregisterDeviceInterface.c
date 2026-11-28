/*
 * XREFs of PciThermalUnregisterDeviceInterface @ 0x1C007BA08
 * Callers:
 *     PciBus_Remove @ 0x1C0016A50 (PciBus_Remove.c)
 *     PciBus_Start @ 0x1C0054A60 (PciBus_Start.c)
 * Callees:
 *     <none>
 */

void __fastcall PciThermalUnregisterDeviceInterface(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 920);
  if ( (v1 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a1 + 920) = v1 & 0xFDFFFFFF;
    IoSetDeviceInterfaceState((PUNICODE_STRING)(*(_QWORD *)(a1 + 992) + 1712LL), 0);
    RtlFreeUnicodeString((PUNICODE_STRING)(*(_QWORD *)(a1 + 992) + 1712LL));
  }
}
