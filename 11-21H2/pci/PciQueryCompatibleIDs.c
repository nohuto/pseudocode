/*
 * XREFs of PciQueryCompatibleIDs @ 0x1C0059970
 * Callers:
 *     PciDevice_QueryId @ 0x1C0059830 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C000AF80 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryCompatibleIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v3; // r11
  const wchar_t *v4; // r15
  int v6; // ecx
  wchar_t *v8; // rdi
  int v9; // r14d
  const wchar_t *v10; // r9
  NTSTATUS result; // eax
  const wchar_t *v12; // r9
  wchar_t *v13; // rcx
  size_t v14; // rdx
  const wchar_t *v15; // r10
  const wchar_t *v16; // r10
  wchar_t *v17; // rcx
  size_t v18; // rdx
  wchar_t *v19; // rcx
  size_t v20; // rdx
  const wchar_t *v21; // r8
  wchar_t *v22; // rdi
  _DWORD *v23; // rcx
  size_t v24; // rsi
  const wchar_t *v25; // r8
  wchar_t *v26; // r11
  _DWORD *v27; // rcx
  size_t v28; // rdi
  const wchar_t *v29; // rdx
  wchar_t *v30; // rcx
  size_t v31; // rdx
  bool v32; // zf
  const wchar_t *v33; // r11
  const wchar_t *v34; // r10
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // [rsp+38h] [rbp-28h]
  int v38; // [rsp+38h] [rbp-28h]
  __int64 v39; // [rsp+38h] [rbp-28h]
  __int64 v40; // [rsp+38h] [rbp-28h]
  __int64 v41; // [rsp+38h] [rbp-28h]
  __int64 v42; // [rsp+38h] [rbp-28h]
  __int64 v43; // [rsp+38h] [rbp-28h]
  __int64 v44; // [rsp+38h] [rbp-28h]
  __int64 v45; // [rsp+40h] [rbp-20h]
  int v46; // [rsp+40h] [rbp-20h]
  __int64 v47; // [rsp+40h] [rbp-20h]
  __int64 v48; // [rsp+40h] [rbp-20h]
  __int64 v49; // [rsp+40h] [rbp-20h]
  __int64 v50; // [rsp+40h] [rbp-20h]
  __int64 v51; // [rsp+40h] [rbp-20h]
  __int64 v52; // [rsp+48h] [rbp-18h]
  int v53; // [rsp+48h] [rbp-18h]
  __int64 v54; // [rsp+48h] [rbp-18h]
  __int64 v55; // [rsp+48h] [rbp-18h]
  __int64 v56; // [rsp+48h] [rbp-18h]
  int v57; // [rsp+50h] [rbp-10h]
  __int64 v58; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+A0h] [rbp+40h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A8h] [rbp+48h] BYREF

  v3 = (unsigned int)*a3;
  v4 = L"PCI";
  ppszDestEnd = a2;
  v6 = *(unsigned __int16 *)(a1 + 46) << 16;
  pcbRemaining = v3;
  v8 = a2;
  v9 = v3;
  if ( *(unsigned __int16 *)(a1 + 44) | v6 )
  {
    v10 = L"PCIP";
    if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
      v10 = L"PCI";
    v38 = *(unsigned __int16 *)(a1 + 36);
    v46 = *(unsigned __int16 *)(a1 + 38);
    v53 = *(unsigned __int8 *)(a1 + 40);
    result = RtlStringCbPrintfExW(
               a2,
               (unsigned int)v3,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
               v10,
               v38,
               v46,
               v53);
    if ( result < 0 )
      goto LABEL_43;
    v12 = L"PCIP";
    v13 = ppszDestEnd + 1;
    v14 = pcbRemaining - 2;
    LODWORD(v47) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v39) = *(unsigned __int16 *)(a1 + 36);
    if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
      v12 = L"PCI";
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
    result = RtlStringCbPrintfExW(v13, v14, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v12, v39, v47);
    if ( result < 0 )
      goto LABEL_43;
    v8 = ppszDestEnd + 1;
    v3 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  v15 = L"PCIP";
  if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
    v15 = L"PCI";
  LODWORD(v45) = *(unsigned __int8 *)(a1 + 41);
  LODWORD(v37) = *(unsigned __int16 *)(a1 + 36);
  LODWORD(v52) = *(unsigned __int8 *)(a1 + 42);
  v57 = *(unsigned __int8 *)(a1 + 43);
  result = RtlStringCbPrintfExW(
             v8,
             v3,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&CC_%02X%02X%02X",
             v15,
             v37,
             v45,
             v52,
             v57);
  if ( result >= 0 )
  {
    v16 = L"PCIP";
    v17 = ppszDestEnd + 1;
    v18 = pcbRemaining - 2;
    LODWORD(v54) = *(unsigned __int8 *)(a1 + 42);
    LODWORD(v48) = *(unsigned __int8 *)(a1 + 41);
    if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
      v16 = L"PCI";
    LODWORD(v40) = *(unsigned __int16 *)(a1 + 36);
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
    result = RtlStringCbPrintfExW(
               v17,
               v18,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&CC_%02X%02X",
               v16,
               v40,
               v48,
               v54);
    if ( result >= 0 )
    {
      v19 = ppszDestEnd + 1;
      v20 = pcbRemaining - 2;
      v21 = L"PCIP";
      LODWORD(v41) = *(unsigned __int16 *)(a1 + 36);
      if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
        v21 = L"PCI";
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
      result = RtlStringCbPrintfExW(v19, v20, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X", v21, v41);
      if ( result >= 0 )
      {
        v22 = ppszDestEnd + 1;
        v23 = *(_DWORD **)(a1 + 200);
        v24 = pcbRemaining - 2;
        ++ppszDestEnd;
        pcbRemaining -= 2LL;
        if ( v23 )
        {
          v33 = L"PCIP";
          if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
            v33 = L"PCI";
          LODWORD(v55) = *(unsigned __int8 *)(a1 + 43);
          LODWORD(v49) = *(unsigned __int8 *)(a1 + 42);
          LODWORD(v42) = *(unsigned __int8 *)(a1 + 41);
          LODWORD(v58) = *v23;
          result = RtlStringCbPrintfExW(
                     v22,
                     v24,
                     &ppszDestEnd,
                     &pcbRemaining,
                     0,
                     L"%s\\CC_%02X%02X%02X&DT_%01X",
                     v33,
                     v42,
                     v49,
                     v55,
                     v58);
          if ( result < 0 )
            goto LABEL_43;
          v22 = ppszDestEnd + 1;
          v24 = pcbRemaining - 2;
          ++ppszDestEnd;
          pcbRemaining -= 2LL;
        }
        v25 = L"PCIP";
        if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
          v25 = L"PCI";
        LODWORD(v42) = *(unsigned __int8 *)(a1 + 41);
        LODWORD(v49) = *(unsigned __int8 *)(a1 + 42);
        LODWORD(v55) = *(unsigned __int8 *)(a1 + 43);
        result = RtlStringCbPrintfExW(
                   v22,
                   v24,
                   &ppszDestEnd,
                   &pcbRemaining,
                   0,
                   L"%s\\CC_%02X%02X%02X",
                   v25,
                   v42,
                   v49,
                   v55);
        if ( result >= 0 )
        {
          v26 = ppszDestEnd + 1;
          v27 = *(_DWORD **)(a1 + 200);
          v28 = pcbRemaining - 2;
          ++ppszDestEnd;
          pcbRemaining -= 2LL;
          if ( v27 )
          {
            v34 = L"PCIP";
            if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
              v34 = L"PCI";
            LODWORD(v43) = *(unsigned __int8 *)(a1 + 41);
            LODWORD(v50) = *(unsigned __int8 *)(a1 + 42);
            LODWORD(v56) = *v27;
            result = RtlStringCbPrintfExW(
                       v26,
                       v28,
                       &ppszDestEnd,
                       &pcbRemaining,
                       0,
                       L"%s\\CC_%02X%02X&DT_%01X",
                       v34,
                       v43,
                       v50,
                       v56);
            if ( result < 0 )
              goto LABEL_43;
            v26 = ppszDestEnd + 1;
            v28 = pcbRemaining - 2;
            ++ppszDestEnd;
            pcbRemaining -= 2LL;
          }
          v29 = L"PCIP";
          if ( (*(_BYTE *)(a1 + 1408) & 8) != 0 )
            v29 = L"PCI";
          LODWORD(v43) = *(unsigned __int8 *)(a1 + 41);
          LODWORD(v50) = *(unsigned __int8 *)(a1 + 42);
          result = RtlStringCbPrintfExW(v26, v28, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v29, v43, v50);
          if ( result >= 0 )
          {
            v30 = ppszDestEnd + 1;
            v31 = pcbRemaining - 2;
            ++ppszDestEnd;
            v32 = *(_BYTE *)(a1 + 41) == 6;
            pcbRemaining -= 2LL;
            if ( v32
              && *(_BYTE *)(a1 + 42) == 4
              && ((v35 = *(_QWORD *)(a1 + 200)) != 0 && *(_WORD *)(v35 + 1824)
               || (v36 = *(_QWORD *)(a1 + 192)) != 0 && *(_WORD *)(v36 + 44)) )
            {
              LODWORD(v51) = 10;
              LODWORD(v44) = 12;
              if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
                v4 = L"PCIP";
              result = RtlStringCbPrintfExW(v30, v31, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v4, v44, v51);
              if ( result < 0 )
                goto LABEL_43;
              v30 = ppszDestEnd + 1;
              v31 = pcbRemaining - 2;
              ++ppszDestEnd;
              pcbRemaining -= 2LL;
            }
            if ( (*(_BYTE *)(a1 + 1408) & 8) == 0 )
            {
              result = RtlStringCbPrintfExW(v30, v31, &ppszDestEnd, &pcbRemaining, 0, L"PCIP\\Generic");
              if ( result < 0 )
                goto LABEL_43;
              v30 = ppszDestEnd + 1;
              v31 = pcbRemaining - 2;
              pcbRemaining -= 2LL;
            }
            result = RtlStringCbPrintfExW(v30, v31, &ppszDestEnd, &pcbRemaining, 0, (NTSTRSAFE_PCWSTR)&word_1C002EE60);
            if ( result >= 0 )
            {
              *a3 = v9 - (pcbRemaining - 2);
              return 0;
            }
          }
        }
      }
    }
  }
LABEL_43:
  *a3 = 0;
  return result;
}
