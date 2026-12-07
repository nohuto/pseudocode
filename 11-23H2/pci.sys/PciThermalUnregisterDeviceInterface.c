/*
 * XREFs of PciThermalUnregisterDeviceInterface
 * Callers:
 *     PciBus_Remove
 *     PciBus_Start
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
