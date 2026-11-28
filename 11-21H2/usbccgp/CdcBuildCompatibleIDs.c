/*
 * XREFs of CdcBuildCompatibleIDs @ 0x1C002D03C
 * Callers:
 *     BuildIds @ 0x1C002CCC4 (BuildIds.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C00161EC (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall CdcBuildCompatibleIDs(NTSTRSAFE_PWSTR pszDest, __int64 a2, _WORD *a3, unsigned __int8 *a4, int a5)
{
  int v5; // ebx
  NTSTATUS v8; // eax
  unsigned __int32 v9; // ecx
  NTSTRSAFE_PWSTR v10; // rax
  size_t v11; // rdx
  wchar_t *v12; // r10
  NTSTATUS v13; // eax
  size_t v14; // rdx
  size_t v15; // rdx
  size_t v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-30h]
  __int64 v19; // [rsp+38h] [rbp-28h]
  size_t pcbRemaining[2]; // [rsp+50h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+80h] [rbp+20h] BYREF

  v5 = a5;
  ppszDestEnd = pszDest;
  pcbRemaining[0] = 1024LL;
  if ( a5 <= 0 )
    return (unsigned __int32)-1073741595;
  if ( a5 <= 2 )
  {
    v8 = RtlStringCbPrintfExW(
           pszDest,
           0x400uLL,
           &ppszDestEnd,
           pcbRemaining,
           0,
           L"USB\\Class_%02x&SubClass_%02x&Prot_%02x",
           a4[5],
           a4[6],
           a4[7]);
  }
  else
  {
    if ( a5 != 3 )
    {
      if ( a5 == 4 )
      {
        v8 = RtlStringCbPrintfExW(pszDest, 0x400uLL, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x&WPD_OBEX", a4[5]);
        goto LABEL_8;
      }
      return (unsigned __int32)-1073741595;
    }
    v8 = RtlStringCbPrintfExW(
           pszDest,
           0x400uLL,
           &ppszDestEnd,
           pcbRemaining,
           0,
           L"USB\\Class_%02x&SubClass_Modem&Prot_%02x",
           a4[5],
           a4[7]);
  }
LABEL_8:
  v9 = v8;
  if ( v8 < 0 )
    return v9;
  if ( pcbRemaining[0] <= 2 )
    return (unsigned __int32)-2147483643;
  v10 = ppszDestEnd;
  v11 = pcbRemaining[0] - 2;
  pcbRemaining[0] -= 2LL;
  *ppszDestEnd = 0;
  v12 = v10 + 1;
  ppszDestEnd = v10 + 1;
  if ( v5 <= 2 )
  {
    LODWORD(v19) = a4[6];
    LODWORD(v18) = a4[5];
    v13 = RtlStringCbPrintfExW(v12, v11, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x&SubClass_%02x", v18, v19);
    goto LABEL_15;
  }
  if ( v5 == 3 )
  {
    LODWORD(v18) = a4[5];
    v13 = RtlStringCbPrintfExW(v12, v11, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x&SubClass_Modem", v18);
LABEL_15:
    v9 = v13;
    if ( v13 < 0 )
      return v9;
    v10 = ppszDestEnd;
    v14 = pcbRemaining[0];
    goto LABEL_17;
  }
  v14 = v11 + 2;
LABEL_17:
  if ( v14 <= 2 )
    return (unsigned __int32)-2147483643;
  *v10 = 0;
  v15 = v14 - 2;
  ppszDestEnd = v10 + 1;
  pcbRemaining[0] = v15;
  if ( (unsigned int)(v5 - 1) > 3 )
  {
    v16 = v15 + 2;
LABEL_22:
    if ( v16 > 4 )
    {
      *(_DWORD *)v10 = 0;
      *a3 = 1024 - (v16 - 4);
      return v9;
    }
    return (unsigned __int32)-2147483643;
  }
  LODWORD(v18) = a4[5];
  v9 = RtlStringCbPrintfExW(v10 + 1, v15, &ppszDestEnd, pcbRemaining, 0, L"USB\\Class_%02x", v18);
  if ( (v9 & 0x80000000) == 0 )
  {
    v10 = ppszDestEnd;
    v16 = pcbRemaining[0];
    goto LABEL_22;
  }
  return v9;
}
