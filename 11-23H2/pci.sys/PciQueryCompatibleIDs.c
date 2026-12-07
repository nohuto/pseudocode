/*
 * XREFs of PciQueryCompatibleIDs
 * Callers:
 *     PciDevice_QueryId
 * Callees:
 *     RtlStringCbPrintfExW
 */

NTSTATUS __fastcall PciQueryCompatibleIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v3; // r10
  _BYTE *v4; // rdi
  wchar_t **v6; // r13
  const wchar_t *v7; // rsi
  wchar_t *v9; // r11
  int v10; // r15d
  wchar_t *v11; // rdx
  NTSTATUS result; // eax
  wchar_t *v13; // rcx
  size_t v14; // rdx
  bool v15; // zf
  wchar_t *v16; // r9
  const wchar_t *v17; // rcx
  wchar_t *v18; // rcx
  size_t v19; // rdx
  wchar_t *v20; // r10
  wchar_t *v21; // rcx
  size_t v22; // rdx
  wchar_t *v23; // r8
  wchar_t *v24; // r11
  _DWORD *v25; // rcx
  size_t v26; // r14
  wchar_t *v27; // r8
  wchar_t *v28; // r10
  _DWORD *v29; // rcx
  size_t v30; // rdx
  wchar_t *v31; // r8
  wchar_t *v32; // rcx
  size_t v33; // rdx
  const wchar_t *v34; // rdx
  const wchar_t *v35; // r11
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // [rsp+38h] [rbp-28h]
  __int64 v39; // [rsp+38h] [rbp-28h]
  __int64 v40; // [rsp+38h] [rbp-28h]
  __int64 v41; // [rsp+38h] [rbp-28h]
  __int64 v42; // [rsp+38h] [rbp-28h]
  __int64 v43; // [rsp+38h] [rbp-28h]
  __int64 v44; // [rsp+38h] [rbp-28h]
  __int64 v45; // [rsp+40h] [rbp-20h]
  __int64 v46; // [rsp+40h] [rbp-20h]
  __int64 v47; // [rsp+40h] [rbp-20h]
  __int64 v48; // [rsp+40h] [rbp-20h]
  __int64 v49; // [rsp+40h] [rbp-20h]
  __int64 v50; // [rsp+40h] [rbp-20h]
  __int64 v51; // [rsp+48h] [rbp-18h]
  __int64 v52; // [rsp+48h] [rbp-18h]
  __int64 v53; // [rsp+48h] [rbp-18h]
  __int64 v54; // [rsp+48h] [rbp-18h]
  __int64 v55; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+A0h] [rbp+40h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A8h] [rbp+48h] BYREF

  v3 = (unsigned int)*a3;
  v4 = (_BYTE *)(a1 + 1408);
  ppszDestEnd = a2;
  v6 = (wchar_t **)(a1 + 1984);
  pcbRemaining = v3;
  v7 = L"PCI";
  v9 = a2;
  v10 = v3;
  if ( *(_DWORD *)(a1 + 44) )
  {
    if ( (*v4 & 8) != 0 )
    {
      v11 = L"PCI";
    }
    else
    {
      v11 = *v6;
    }
    result = RtlStringCbPrintfExW(
               v9,
               v3,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
               v11,
               *(unsigned __int16 *)(a1 + 36),
               *(unsigned __int16 *)(a1 + 38),
               *(unsigned __int8 *)(a1 + 40));
    if ( result < 0 )
    {
      goto LABEL_32;
    }
    v13 = ppszDestEnd + 1;
    v14 = pcbRemaining - 2;
    ++ppszDestEnd;
    v15 = (*v4 & 8) == 0;
    pcbRemaining -= 2LL;
    v16 = v15 ? *v6 : L"PCI";
    LODWORD(v46) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v39) = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(v13, v14, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v16, v39, v46);
    if ( result < 0 )
    {
      goto LABEL_32;
    }
    v9 = ppszDestEnd + 1;
    v3 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  if ( (*v4 & 8) != 0 )
  {
    v17 = L"PCI";
  }
  else
  {
    v17 = *v6;
  }
  LODWORD(v51) = *(unsigned __int8 *)(a1 + 42);
  LODWORD(v45) = *(unsigned __int8 *)(a1 + 41);
  LODWORD(v38) = *(unsigned __int16 *)(a1 + 36);
  result = RtlStringCbPrintfExW(
             v9,
             v3,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&CC_%02X%02X%02X",
             v17,
             v38,
             v45,
             v51,
             *(unsigned __int8 *)(a1 + 43));
  if ( result >= 0 )
  {
    v18 = ppszDestEnd + 1;
    v19 = pcbRemaining - 2;
    ++ppszDestEnd;
    v15 = (*v4 & 8) == 0;
    pcbRemaining -= 2LL;
    v20 = v15 ? *v6 : L"PCI";
    LODWORD(v52) = *(unsigned __int8 *)(a1 + 42);
    LODWORD(v47) = *(unsigned __int8 *)(a1 + 41);
    LODWORD(v40) = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(
               v18,
               v19,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&CC_%02X%02X",
               v20,
               v40,
               v47,
               v52);
    if ( result >= 0 )
    {
      v21 = ppszDestEnd + 1;
      v22 = pcbRemaining - 2;
      ++ppszDestEnd;
      v15 = (*v4 & 8) == 0;
      pcbRemaining -= 2LL;
      v23 = v15 ? *v6 : L"PCI";
      LODWORD(v41) = *(unsigned __int16 *)(a1 + 36);
      result = RtlStringCbPrintfExW(v21, v22, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X", v23, v41);
      if ( result >= 0 )
      {
        v24 = ppszDestEnd + 1;
        v25 = *(_DWORD **)(a1 + 200);
        v26 = pcbRemaining - 2;
        ++ppszDestEnd;
        pcbRemaining -= 2LL;
        if ( v25 )
        {
          v34 = L"PCI";
          if ( (*v4 & 8) == 0 )
          {
            v34 = *v6;
          }
          LODWORD(v55) = *v25;
          LODWORD(v53) = *(unsigned __int8 *)(a1 + 43);
          LODWORD(v48) = *(unsigned __int8 *)(a1 + 42);
          LODWORD(v42) = *(unsigned __int8 *)(a1 + 41);
          result = RtlStringCbPrintfExW(
                     v24,
                     v26,
                     &ppszDestEnd,
                     &pcbRemaining,
                     0,
                     L"%s\\CC_%02X%02X%02X&DT_%01X",
                     v34,
                     v42,
                     v48,
                     v53,
                     v55);
          if ( result < 0 )
          {
            goto LABEL_32;
          }
          v24 = ppszDestEnd + 1;
          v26 = pcbRemaining - 2;
          ++ppszDestEnd;
          pcbRemaining -= 2LL;
        }
        v27 = (*v4 & 8) != 0 ? L"PCI" : *v6;
        LODWORD(v53) = *(unsigned __int8 *)(a1 + 43);
        LODWORD(v48) = *(unsigned __int8 *)(a1 + 42);
        LODWORD(v42) = *(unsigned __int8 *)(a1 + 41);
        result = RtlStringCbPrintfExW(
                   v24,
                   v26,
                   &ppszDestEnd,
                   &pcbRemaining,
                   0,
                   L"%s\\CC_%02X%02X%02X",
                   v27,
                   v42,
                   v48,
                   v53);
        if ( result >= 0 )
        {
          v28 = ppszDestEnd + 1;
          v29 = *(_DWORD **)(a1 + 200);
          v30 = pcbRemaining - 2;
          ++ppszDestEnd;
          pcbRemaining -= 2LL;
          if ( v29 )
          {
            v35 = L"PCI";
            if ( (*v4 & 8) == 0 )
            {
              v35 = *v6;
            }
            LODWORD(v54) = *v29;
            LODWORD(v49) = *(unsigned __int8 *)(a1 + 42);
            LODWORD(v43) = *(unsigned __int8 *)(a1 + 41);
            result = RtlStringCbPrintfExW(
                       v28,
                       v30,
                       &ppszDestEnd,
                       &pcbRemaining,
                       0,
                       L"%s\\CC_%02X%02X&DT_%01X",
                       v35,
                       v43,
                       v49,
                       v54);
            if ( result < 0 )
            {
              goto LABEL_32;
            }
            v28 = ppszDestEnd + 1;
            v30 = pcbRemaining - 2;
            ++ppszDestEnd;
            pcbRemaining -= 2LL;
          }
          v31 = (*v4 & 8) != 0 ? L"PCI" : *v6;
          LODWORD(v49) = *(unsigned __int8 *)(a1 + 42);
          LODWORD(v43) = *(unsigned __int8 *)(a1 + 41);
          result = RtlStringCbPrintfExW(v28, v30, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v31, v43, v49);
          if ( result >= 0 )
          {
            v32 = ppszDestEnd + 1;
            v33 = pcbRemaining - 2;
            ++ppszDestEnd;
            v15 = *(_BYTE *)(a1 + 41) == 6;
            pcbRemaining -= 2LL;
            if ( v15
              && *(_BYTE *)(a1 + 42) == 4
              && ((v36 = *(_QWORD *)(a1 + 200)) != 0 && *(_WORD *)(v36 + 1824)
               || (v37 = *(_QWORD *)(a1 + 192)) != 0 && *(_WORD *)(v37 + 44)) )
            {
              if ( (*v4 & 8) == 0 )
              {
                v7 = *v6;
              }
              LODWORD(v50) = 10;
              LODWORD(v44) = 12;
              result = RtlStringCbPrintfExW(v32, v33, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v7, v44, v50);
              if ( result < 0 )
              {
                goto LABEL_32;
              }
              v32 = ppszDestEnd + 1;
              v33 = pcbRemaining - 2;
              ++ppszDestEnd;
              pcbRemaining -= 2LL;
            }
            if ( (*v4 & 8) == 0 && *v6 == L"PCIP" )
            {
              result = RtlStringCbPrintfExW(v32, v33, &ppszDestEnd, &pcbRemaining, 0, L"PCIP\\Generic");
              if ( result < 0 )
              {
                goto LABEL_32;
              }
              v32 = ppszDestEnd + 1;
              v33 = pcbRemaining - 2;
              pcbRemaining -= 2LL;
            }
            result = RtlStringCbPrintfExW(v32, v33, &ppszDestEnd, &pcbRemaining, 0, &word_1C0032A74);
            if ( result >= 0 )
            {
              *a3 = v10 - (pcbRemaining - 2);
              return 0;
            }
          }
        }
      }
    }
  }
LABEL_32:
  *a3 = 0;
  return result;
}
