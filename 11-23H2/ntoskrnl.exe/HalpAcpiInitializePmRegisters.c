/*
 * XREFs of HalpAcpiInitializePmRegisters
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpAcpiSetupPmRegister
 *     HalpAcpiSetupPmRegisterLegacy
 *     KeBugCheckEx
 */

__int64 __fastcall HalpAcpiInitializePmRegisters(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) >= 5u && (*(_DWORD *)(a1 + 112) & 0x100000) != 0 )
  {
    return 3221225659LL;
  }
  if ( (int)HalpAcpiSetupPmRegisterLegacy(
              a1,
              *(_DWORD *)(a1 + 56),
              (__int64 *)(a1 + 148),
              *(unsigned __int8 *)(a1 + 88),
              2u,
              (__int64)PmRegisters) < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x8200uLL, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\acpi\\pmregs.c", 0xC2uLL);
  }
  if ( (int)HalpAcpiSetupPmRegisterLegacy(
              a1,
              *(_DWORD *)(a1 + 64),
              (__int64 *)(a1 + 172),
              *(unsigned __int8 *)(a1 + 89),
              2u,
              (__int64)&byte_140C60590) < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x8200uLL, 1uLL, (ULONG_PTR)"minkernel\\hals\\lib\\acpi\\pmregs.c", 0xD1uLL);
  }
  HalpAcpiSetupPmRegisterLegacy(
    a1,
    *(_DWORD *)(a1 + 76),
    (__int64 *)(a1 + 208),
    *(unsigned __int8 *)(a1 + 91),
    4u,
    (__int64)&unk_140C605C0);
  HalpAcpiSetupPmRegisterLegacy(
    a1,
    *(_DWORD *)(a1 + 60),
    (__int64 *)(a1 + 160),
    *(unsigned __int8 *)(a1 + 88),
    2u,
    (__int64)&byte_140C605F0);
  HalpAcpiSetupPmRegisterLegacy(
    a1,
    *(_DWORD *)(a1 + 68),
    (__int64 *)(a1 + 184),
    *(unsigned __int8 *)(a1 + 89),
    2u,
    (__int64)&byte_140C60620);
  HalpAcpiSetupPmRegisterLegacy(
    a1,
    *(_DWORD *)(a1 + 72),
    (__int64 *)(a1 + 196),
    *(unsigned __int8 *)(a1 + 90),
    1u,
    (__int64)&unk_140C60650);
  if ( *(_BYTE *)(a1 + 8) > 1u && (*(_DWORD *)(a1 + 112) & 0x400) != 0 )
  {
    HalpAcpiSetupPmRegister(1uLL, 1u, a1 + 116, (__int64)&byte_140C606E0);
  }
  HalpAcpiSetupPmRegisterLegacy(
    a1,
    *(_DWORD *)(a1 + 80),
    (__int64 *)(a1 + 220),
    *(unsigned __int8 *)(a1 + 92),
    1u,
    (__int64)&unk_140C60680);
  return HalpAcpiSetupPmRegisterLegacy(
           a1,
           *(_DWORD *)(a1 + 84),
           (__int64 *)(a1 + 232),
           *(unsigned __int8 *)(a1 + 93),
           1u,
           (__int64)&unk_140C606B0);
}
