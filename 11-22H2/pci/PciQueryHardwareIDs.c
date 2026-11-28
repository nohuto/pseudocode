/*
 * XREFs of PciQueryHardwareIDs @ 0x1C0057760
 * Callers:
 *     PciDevice_QueryId @ 0x1C0057250 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C000BB50 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryHardwareIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v4; // rcx
  const wchar_t *v5; // r14
  wchar_t *v7; // r10
  int v8; // esi
  int v9; // edi
  const wchar_t *v10; // r9
  NTSTATUS result; // eax
  wchar_t *v12; // rcx
  size_t v13; // rdx
  bool v14; // zf
  wchar_t *v15; // r9
  wchar_t *v16; // r10
  size_t v17; // r11
  const wchar_t *v18; // rdi
  wchar_t *v19; // rcx
  size_t v20; // rdx
  const wchar_t *v21; // rax
  const wchar_t *v22; // rcx
  const wchar_t *v23; // r9
  wchar_t *v24; // rcx
  size_t v25; // rdx
  __int64 v26; // [rsp+38h] [rbp-28h]
  __int64 v27; // [rsp+38h] [rbp-28h]
  __int64 v28; // [rsp+38h] [rbp-28h]
  __int64 v29; // [rsp+38h] [rbp-28h]
  __int64 v30; // [rsp+40h] [rbp-20h]
  __int64 v31; // [rsp+40h] [rbp-20h]
  __int64 v32; // [rsp+40h] [rbp-20h]
  __int64 v33; // [rsp+40h] [rbp-20h]
  __int64 v34; // [rsp+48h] [rbp-18h]
  __int64 v35; // [rsp+48h] [rbp-18h]
  __int64 v36; // [rsp+48h] [rbp-18h]
  __int64 v37; // [rsp+50h] [rbp-10h]
  __int64 v38; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+90h] [rbp+30h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+98h] [rbp+38h] BYREF

  ppszDestEnd = a2;
  v4 = (unsigned int)*a3;
  v5 = L"PCI";
  pcbRemaining = v4;
  v7 = a2;
  v8 = v4;
  if ( *(_BYTE *)(a1 + 41) == 12
    && *(_BYTE *)(a1 + 42) == 3
    && *(_BYTE *)(a1 + 43) == 64
    && LODWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) )
  {
    v21 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
      v21 = *(const wchar_t **)(a1 + 1984);
    RtlStringCbPrintfExW(a2, v4, &ppszDestEnd, &pcbRemaining, 0, L"%s\\USB4_MS_CM", v21);
    v7 = ppszDestEnd + 1;
    v4 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v9 = *(_DWORD *)(a1 + 44);
  if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
    v10 = L"PCI";
  else
    v10 = *(const wchar_t **)(a1 + 1984);
  result = RtlStringCbPrintfExW(
             v7,
             v4,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v10,
             *(unsigned __int16 *)(a1 + 36),
             *(unsigned __int16 *)(a1 + 38),
             *(_DWORD *)(a1 + 44),
             *(unsigned __int8 *)(a1 + 40));
  if ( result < 0 )
    goto LABEL_20;
  v12 = ppszDestEnd + 1;
  v13 = pcbRemaining - 2;
  ++ppszDestEnd;
  v14 = (*(_BYTE *)(a1 + 1408) & 8) == 0;
  pcbRemaining -= 2LL;
  v15 = v14 ? *(wchar_t **)(a1 + 1984) : L"PCI";
  LODWORD(v34) = v9;
  LODWORD(v30) = *(unsigned __int16 *)(a1 + 38);
  LODWORD(v26) = *(unsigned __int16 *)(a1 + 36);
  result = RtlStringCbPrintfExW(
             v12,
             v13,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X",
             v15,
             v26,
             v30,
             v34);
  if ( result < 0 )
    goto LABEL_20;
  v16 = ppszDestEnd + 1;
  v17 = pcbRemaining - 2;
  ++ppszDestEnd;
  pcbRemaining -= 2LL;
  if ( !v9 )
  {
    v22 = L"PCI";
    if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
      v22 = *(const wchar_t **)(a1 + 1984);
    LODWORD(v35) = *(unsigned __int8 *)(a1 + 40);
    LODWORD(v31) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v27) = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(
               v16,
               v17,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
               v22,
               v27,
               v31,
               v35);
    if ( result < 0 )
      goto LABEL_20;
    v23 = L"PCI";
    v24 = ppszDestEnd + 1;
    v25 = pcbRemaining - 2;
    ++ppszDestEnd;
    v14 = (*(_BYTE *)(a1 + 1408) & 8) == 0;
    pcbRemaining -= 2LL;
    if ( v14 )
      v23 = *(const wchar_t **)(a1 + 1984);
    LODWORD(v33) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v29) = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(v24, v25, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v23, v29, v33);
    if ( result < 0 )
      goto LABEL_20;
    v16 = ppszDestEnd + 1;
    v17 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
    v18 = L"PCI";
  else
    v18 = *(const wchar_t **)(a1 + 1984);
  LODWORD(v37) = *(unsigned __int8 *)(a1 + 42);
  LODWORD(v35) = *(unsigned __int8 *)(a1 + 41);
  LODWORD(v31) = *(unsigned __int16 *)(a1 + 38);
  LODWORD(v27) = *(unsigned __int16 *)(a1 + 36);
  result = RtlStringCbPrintfExW(
             v16,
             v17,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X%02X",
             v18,
             v27,
             v31,
             v35,
             v37,
             *(unsigned __int8 *)(a1 + 43));
  if ( result >= 0 )
  {
    v19 = ppszDestEnd + 1;
    v20 = pcbRemaining - 2;
    ++ppszDestEnd;
    v14 = (*(_BYTE *)(a1 + 1408) & 8) == 0;
    pcbRemaining -= 2LL;
    if ( v14 )
      v5 = *(const wchar_t **)(a1 + 1984);
    LODWORD(v38) = *(unsigned __int8 *)(a1 + 42);
    LODWORD(v36) = *(unsigned __int8 *)(a1 + 41);
    LODWORD(v32) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v28) = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(
               v19,
               v20,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X",
               v5,
               v28,
               v32,
               v36,
               v38);
    if ( result >= 0 )
    {
      pcbRemaining -= 2LL;
      result = RtlStringCbPrintfExW(
                 ppszDestEnd + 1,
                 pcbRemaining,
                 &ppszDestEnd,
                 &pcbRemaining,
                 0,
                 (NTSTRSAFE_PCWSTR)&word_1C00331D4);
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
