/*
 * XREFs of PciThermalRegisterDeviceInterface @ 0x1C007B934
 * Callers:
 *     PciBus_Start @ 0x1C0054A60 (PciBus_Start.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciThermalRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // r9
  NTSTATUS v3; // edi
  _UNICODE_STRING *v4; // rcx
  int v5; // eax
  _UNICODE_STRING *v6; // rcx

  v1 = *(_QWORD *)(a1 + 992);
  if ( *(_BYTE *)(v1 + 1780) || *(_DWORD *)(v1 + 1788) < 4u )
    return 3221225659LL;
  v3 = IoRegisterDeviceInterface(
         *(PDEVICE_OBJECT *)(*(_QWORD *)a1 + 280LL),
         &GUID_DEVINTERFACE_THERMAL_COOLING,
         0LL,
         (PUNICODE_STRING)(v1 + 1712));
  if ( v3 < 0
    || (v4 = *(_UNICODE_STRING **)(a1 + 992),
        *(_DWORD *)(a1 + 920) |= 0x2000000u,
        v3 = IoSetDeviceInterfaceState(v4 + 107, 1u),
        v3 < 0) )
  {
    v5 = *(_DWORD *)(a1 + 920);
    if ( (v5 & 0x2000000) != 0 )
    {
      v6 = (_UNICODE_STRING *)(*(_QWORD *)(a1 + 992) + 1712LL);
      *(_DWORD *)(a1 + 920) = v5 & 0xFDFFFFFF;
      RtlFreeUnicodeString(v6);
    }
  }
  return (unsigned int)v3;
}
