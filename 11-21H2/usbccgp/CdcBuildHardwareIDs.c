/*
 * XREFs of CdcBuildHardwareIDs @ 0x1C002D288
 * Callers:
 *     BuildIds @ 0x1C002CCC4 (BuildIds.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C00161EC (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall CdcBuildHardwareIDs(
        NTSTRSAFE_PWSTR pszDest,
        __int64 a2,
        _WORD *a3,
        unsigned __int16 *a4,
        __int64 a5,
        int a6)
{
  int v6; // edi
  __int64 v9; // rsi
  const wchar_t *pszFormat; // rax
  NTSTATUS v11; // eax
  unsigned __int32 v12; // ecx
  NTSTRSAFE_PWSTR v13; // rax
  size_t v14; // r10
  wchar_t *v15; // r11
  NTSTRSAFE_PWSTR v16; // r11
  size_t v17; // r10
  NTSTATUS v18; // eax
  const wchar_t *v19; // rax
  size_t v20; // r10
  wchar_t *v21; // r11
  NTSTRSAFE_PWSTR v22; // r11
  size_t v23; // r10
  NTSTATUS v24; // eax
  size_t v25; // r10
  wchar_t *v26; // r11
  int v27; // edi
  int v28; // edi
  NTSTRSAFE_PWSTR v29; // rax
  size_t v30; // r10
  NTSTATUS v31; // eax
  __int64 v33; // [rsp+30h] [rbp-40h]
  __int64 v34; // [rsp+38h] [rbp-38h]
  __int64 v35; // [rsp+40h] [rbp-30h]
  int v36; // [rsp+48h] [rbp-28h]
  __int64 v37; // [rsp+48h] [rbp-28h]
  size_t pcbRemaining[2]; // [rsp+60h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A0h] [rbp+30h] BYREF

  v6 = a6;
  ppszDestEnd = pszDest;
  pcbRemaining[0] = 1024LL;
  switch ( a6 )
  {
    case 0:
      return (unsigned __int32)-1073741595;
    case 1:
      v9 = a5;
      v36 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&MI_%02x";
      goto LABEL_10;
    case 2:
      v9 = a5;
      v11 = RtlStringCbPrintfExW(
              pszDest,
              0x400uLL,
              &ppszDestEnd,
              pcbRemaining,
              0,
              L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x&MI_%02x",
              a4[4],
              a4[5],
              a4[6],
              *(unsigned __int8 *)(a5 + 6),
              *(unsigned __int8 *)(a5 + 2));
      goto LABEL_11;
    case 3:
      v9 = a5;
      v36 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem&MI_%02x";
      goto LABEL_10;
  }
  if ( a6 != 4 )
    return (unsigned __int32)-1073741595;
  v9 = a5;
  v36 = *(unsigned __int8 *)(a5 + 2);
  pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX&MI_%02x";
LABEL_10:
  v11 = RtlStringCbPrintfExW(pszDest, 0x400uLL, &ppszDestEnd, pcbRemaining, 0, pszFormat, a4[4], a4[5], a4[6], v36);
LABEL_11:
  v12 = v11;
  if ( v11 < 0 )
    return v12;
  if ( pcbRemaining[0] <= 2 )
    return (unsigned __int32)-2147483643;
  v13 = ppszDestEnd;
  v14 = pcbRemaining[0] - 2;
  pcbRemaining[0] -= 2LL;
  *ppszDestEnd = 0;
  v15 = v13 + 1;
  ppszDestEnd = v13 + 1;
  switch ( v6 )
  {
    case 1:
      LODWORD(v35) = *(unsigned __int8 *)(v9 + 2);
      v19 = L"USB\\Vid_%04x&Pid_%04x&MI_%02x";
      goto LABEL_22;
    case 2:
      LODWORD(v37) = *(unsigned __int8 *)(v9 + 6);
      LODWORD(v35) = a4[6];
      LODWORD(v34) = a4[5];
      LODWORD(v33) = a4[4];
      v18 = RtlStringCbPrintfExW(
              v15,
              v14,
              &ppszDestEnd,
              pcbRemaining,
              0,
              L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x",
              v33,
              v34,
              v35,
              v37);
      goto LABEL_23;
    case 3:
      LODWORD(v35) = a4[6];
      v19 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem";
LABEL_22:
      LODWORD(v34) = a4[5];
      LODWORD(v33) = a4[4];
      v18 = RtlStringCbPrintfExW(v15, v14, &ppszDestEnd, pcbRemaining, 0, v19, v33, v34, v35);
      goto LABEL_23;
  }
  if ( v6 != 4 )
  {
    v16 = v13;
    v17 = v14 + 2;
    goto LABEL_25;
  }
  LODWORD(v35) = a4[6];
  LODWORD(v34) = a4[5];
  LODWORD(v33) = a4[4];
  v18 = RtlStringCbPrintfExW(
          v15,
          v14,
          &ppszDestEnd,
          pcbRemaining,
          0,
          L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX",
          v33,
          v34,
          v35);
LABEL_23:
  v12 = v18;
  if ( v18 < 0 )
    return v12;
  v16 = ppszDestEnd;
  v17 = pcbRemaining[0];
LABEL_25:
  if ( v17 <= 2 )
    return (unsigned __int32)-2147483643;
  v20 = v17 - 2;
  *v16 = 0;
  v21 = v16 + 1;
  pcbRemaining[0] = v20;
  ppszDestEnd = v21;
  switch ( v6 )
  {
    case 2:
      LODWORD(v37) = *(unsigned __int8 *)(v9 + 2);
      LODWORD(v35) = *(unsigned __int8 *)(v9 + 6);
      LODWORD(v34) = a4[5];
      LODWORD(v33) = a4[4];
      v24 = RtlStringCbPrintfExW(
              v21,
              v20,
              &ppszDestEnd,
              pcbRemaining,
              0,
              L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x&MI_%02x",
              v33,
              v34,
              v35,
              v37);
      goto LABEL_34;
    case 3:
      LODWORD(v35) = *(unsigned __int8 *)(v9 + 2);
      LODWORD(v34) = a4[5];
      LODWORD(v33) = a4[4];
      v24 = RtlStringCbPrintfExW(
              v21,
              v20,
              &ppszDestEnd,
              pcbRemaining,
              0,
              L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem&MI_%02x",
              v33,
              v34,
              v35);
LABEL_34:
      v12 = v24;
      if ( v24 < 0 )
        return v12;
      v22 = ppszDestEnd;
      v23 = pcbRemaining[0];
      goto LABEL_36;
    case 4:
      LODWORD(v35) = *(unsigned __int8 *)(v9 + 2);
      LODWORD(v34) = a4[5];
      LODWORD(v33) = a4[4];
      v24 = RtlStringCbPrintfExW(
              v21,
              v20,
              &ppszDestEnd,
              pcbRemaining,
              0,
              L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX&MI_%02x",
              v33,
              v34,
              v35);
      goto LABEL_34;
  }
  v22 = v21 - 1;
  v23 = v20 + 2;
LABEL_36:
  if ( v23 <= 2 )
    return (unsigned __int32)-2147483643;
  v25 = v23 - 2;
  *v22 = 0;
  v26 = v22 + 1;
  pcbRemaining[0] = v25;
  ppszDestEnd = v26;
  v27 = v6 - 2;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      if ( v28 != 1 )
      {
        v29 = v26 - 1;
        v30 = v25 + 2;
        goto LABEL_47;
      }
      LODWORD(v34) = a4[5];
      LODWORD(v33) = a4[4];
      v31 = RtlStringCbPrintfExW(v26, v25, &ppszDestEnd, pcbRemaining, 0, L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX", v33, v34);
    }
    else
    {
      LODWORD(v34) = a4[5];
      LODWORD(v33) = a4[4];
      v31 = RtlStringCbPrintfExW(v26, v25, &ppszDestEnd, pcbRemaining, 0, L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem", v33, v34);
    }
  }
  else
  {
    LODWORD(v35) = *(unsigned __int8 *)(v9 + 6);
    LODWORD(v34) = a4[5];
    LODWORD(v33) = a4[4];
    v31 = RtlStringCbPrintfExW(
            v26,
            v25,
            &ppszDestEnd,
            pcbRemaining,
            0,
            L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x",
            v33,
            v34,
            v35);
  }
  v12 = v31;
  if ( v31 >= 0 )
  {
    v29 = ppszDestEnd;
    v30 = pcbRemaining[0];
LABEL_47:
    if ( v30 > 4 )
    {
      *(_DWORD *)v29 = 0;
      *a3 = 1024 - (v30 - 4);
      return v12;
    }
    return (unsigned __int32)-2147483643;
  }
  return v12;
}
