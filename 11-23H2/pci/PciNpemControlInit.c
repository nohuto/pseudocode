/*
 * XREFs of PciNpemControlInit @ 0x1C00788FC
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005AE88 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0070810 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNpemControlInit(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 200);
  v2 = 0;
  if ( v1 )
    v4 = v1 + 360;
  else
    v4 = (*(_QWORD *)(a1 + 192) + 104LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  *(_QWORD *)v4 = a1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 24));
  v5 = *(_QWORD *)(a1 + 200);
  if ( v5 )
  {
    v2 = *(unsigned __int16 *)(v5 + 340);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 192);
    if ( v6 )
      v2 = *(unsigned __int16 *)(v6 + 84);
  }
  return PciReadDeviceConfig(a1, (unsigned __int8 *)(v4 + 8), v2 + 4, 4u);
}
