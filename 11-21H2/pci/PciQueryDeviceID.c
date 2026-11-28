/*
 * XREFs of PciQueryDeviceID @ 0x1C005965C
 * Callers:
 *     PciDevice_QueryId @ 0x1C0059830 (PciDevice_QueryId.c)
 *     PciQueryDeviceInstanceId @ 0x1C006B2B4 (PciQueryDeviceInstanceId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C000AF80 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryDeviceID(__int64 a1, wchar_t *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  const wchar_t *v6; // rax
  NTSTATUS result; // eax
  int v8; // eax
  int v9; // [rsp+38h] [rbp-40h]
  int v10; // [rsp+40h] [rbp-38h]
  int v11; // [rsp+48h] [rbp-30h]
  int v12; // [rsp+50h] [rbp-28h]
  size_t pcbRemaining; // [rsp+80h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+88h] [rbp+10h] BYREF

  ppszDestEnd = a2;
  pcbRemaining = 0LL;
  v5 = *a3;
  v6 = L"PCI";
  if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
    v6 = L"PCIP";
  v9 = *(unsigned __int16 *)(a1 + 36);
  v10 = *(unsigned __int16 *)(a1 + 38);
  v11 = *(_DWORD *)(a1 + 44);
  v12 = *(unsigned __int8 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             a2,
             v5,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v6,
             v9,
             v10,
             v11,
             v12);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 41) != 12 || *(_BYTE *)(a1 + 42) != 3 || *(_BYTE *)(a1 + 43) != 64 )
      goto LABEL_5;
    v8 = pcbRemaining;
    if ( pcbRemaining < 0x18 )
      return -1073741789;
    if ( !LODWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) )
      goto LABEL_6;
    result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, 0LL, &pcbRemaining, 0, L"&USB4_MS_CM");
    if ( result >= 0 )
    {
LABEL_5:
      v8 = pcbRemaining;
LABEL_6:
      *a3 = v5 - v8 + 2;
      return 0;
    }
  }
  return result;
}
