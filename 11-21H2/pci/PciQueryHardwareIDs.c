/*
 * XREFs of PciQueryHardwareIDs @ 0x1C0059E80
 * Callers:
 *     PciDevice_QueryId @ 0x1C0059830 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C000AF80 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryHardwareIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v4; // rcx
  const wchar_t *v5; // r14
  wchar_t *v7; // r10
  int v8; // edi
  const wchar_t *v9; // r9
  int v10; // r12d
  NTSTATUS result; // eax
  const wchar_t *v12; // r9
  wchar_t *v13; // rcx
  size_t v14; // rdx
  wchar_t *v15; // r11
  size_t v16; // rsi
  const wchar_t *v17; // r10
  wchar_t *v18; // rcx
  size_t v19; // rdx
  const wchar_t *v20; // rax
  const wchar_t *v21; // rax
  const wchar_t *v22; // rax
  wchar_t *v23; // rcx
  size_t v24; // rdx
  __int64 v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+38h] [rbp-28h]
  __int64 v27; // [rsp+38h] [rbp-28h]
  __int64 v28; // [rsp+38h] [rbp-28h]
  __int64 v29; // [rsp+40h] [rbp-20h]
  __int64 v30; // [rsp+40h] [rbp-20h]
  __int64 v31; // [rsp+40h] [rbp-20h]
  __int64 v32; // [rsp+40h] [rbp-20h]
  __int64 v33; // [rsp+48h] [rbp-18h]
  __int64 v34; // [rsp+48h] [rbp-18h]
  __int64 v35; // [rsp+48h] [rbp-18h]
  __int64 v36; // [rsp+50h] [rbp-10h]
  __int64 v37; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+A0h] [rbp+40h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A8h] [rbp+48h] BYREF

  ppszDestEnd = a2;
  v4 = (unsigned int)*a3;
  v5 = L"PCIP";
  pcbRemaining = v4;
  v7 = a2;
  v8 = v4;
  if ( *(_BYTE *)(a1 + 41) == 12
    && *(_BYTE *)(a1 + 42) == 3
    && *(_BYTE *)(a1 + 43) == 64
    && LODWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) )
  {
    v20 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
      v20 = L"PCIP";
    RtlStringCbPrintfExW(a2, v4, &ppszDestEnd, &pcbRemaining, 0, L"%s\\USB4_MS_CM", v20);
    v7 = ppszDestEnd + 1;
    v4 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v9 = L"PCIP";
  v10 = *(_DWORD *)(a1 + 44);
  if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
    v9 = L"PCI";
  result = RtlStringCbPrintfExW(
             v7,
             v4,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v9,
             *(unsigned __int16 *)(a1 + 36),
             *(unsigned __int16 *)(a1 + 38),
             *(_DWORD *)(a1 + 44),
             *(unsigned __int8 *)(a1 + 40));
  if ( result < 0 )
    goto LABEL_20;
  v12 = L"PCIP";
  v13 = ppszDestEnd + 1;
  v14 = pcbRemaining - 2;
  LODWORD(v33) = v10;
  LODWORD(v29) = *(unsigned __int16 *)(a1 + 38);
  if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
    v12 = L"PCI";
  LODWORD(v25) = *(unsigned __int16 *)(a1 + 36);
  ++ppszDestEnd;
  pcbRemaining -= 2LL;
  result = RtlStringCbPrintfExW(
             v13,
             v14,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X",
             v12,
             v25,
             v29,
             v33);
  if ( result < 0 )
    goto LABEL_20;
  v15 = ppszDestEnd + 1;
  v16 = pcbRemaining - 2;
  ++ppszDestEnd;
  pcbRemaining -= 2LL;
  if ( !v10 )
  {
    v21 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
      v21 = L"PCIP";
    LODWORD(v30) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v26) = *(unsigned __int16 *)(a1 + 36);
    LODWORD(v34) = *(unsigned __int8 *)(a1 + 40);
    result = RtlStringCbPrintfExW(
               v15,
               v16,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
               v21,
               v26,
               v30,
               v34);
    if ( result < 0 )
      goto LABEL_20;
    v22 = L"PCI";
    v23 = ppszDestEnd + 1;
    v24 = pcbRemaining - 2;
    LODWORD(v32) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v28) = *(unsigned __int16 *)(a1 + 36);
    if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
      v22 = L"PCIP";
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
    result = RtlStringCbPrintfExW(v23, v24, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v22, v28, v32);
    if ( result < 0 )
      goto LABEL_20;
    v15 = ppszDestEnd + 1;
    v16 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v17 = L"PCIP";
  if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
    v17 = L"PCI";
  LODWORD(v34) = *(unsigned __int8 *)(a1 + 41);
  LODWORD(v30) = *(unsigned __int16 *)(a1 + 38);
  LODWORD(v26) = *(unsigned __int16 *)(a1 + 36);
  LODWORD(v36) = *(unsigned __int8 *)(a1 + 42);
  result = RtlStringCbPrintfExW(
             v15,
             v16,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X%02X",
             v17,
             v26,
             v30,
             v34,
             v36,
             *(unsigned __int8 *)(a1 + 43));
  if ( result >= 0 )
  {
    v18 = ppszDestEnd + 1;
    v19 = pcbRemaining - 2;
    LODWORD(v37) = *(unsigned __int8 *)(a1 + 42);
    if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
      v5 = L"PCI";
    LODWORD(v35) = *(unsigned __int8 *)(a1 + 41);
    LODWORD(v31) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v27) = *(unsigned __int16 *)(a1 + 36);
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
    result = RtlStringCbPrintfExW(
               v18,
               v19,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X",
               v5,
               v27,
               v31,
               v35,
               v37);
    if ( result >= 0 )
    {
      pcbRemaining -= 2LL;
      result = RtlStringCbPrintfExW(
                 ppszDestEnd + 1,
                 pcbRemaining,
                 &ppszDestEnd,
                 &pcbRemaining,
                 0,
                 (NTSTRSAFE_PCWSTR)&word_1C002EE60);
      if ( result >= 0 )
      {
        *a3 = v8 - (pcbRemaining - 2);
        return 0;
      }
    }
  }
LABEL_20:
  *a3 = 0;
  return result;
}
