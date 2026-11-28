/*
 * XREFs of SHRegGetBoolUSValueW @ 0x18006A8B0
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x1800FEE60 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     SHRegGetUSValueW @ 0x18006AAC0 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueW(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  _BOOL8 v4; // rbx
  const wchar_t *v5; // rdi
  const wchar_t *v6; // rsi
  wchar_t *pvDefaultData; // rax
  unsigned __int16 *v8; // r9
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  unsigned __int16 *v13; // r9
  const wchar_t *v14; // r10
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  unsigned __int16 *v19; // r9
  const wchar_t *v20; // r10
  int v21; // ecx
  int v22; // edx
  int v23; // ecx
  int v24; // r8d
  unsigned __int16 *v25; // r9
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  int v29; // r8d
  unsigned __int16 *v31; // r9
  const wchar_t *v32; // r10
  int v33; // ecx
  int v34; // edx
  int v35; // ecx
  int v36; // r8d
  unsigned __int16 *v37; // r9
  const wchar_t *v38; // r10
  int v39; // ecx
  int v40; // edx
  int v41; // ecx
  int v42; // r8d
  DWORD pdwType; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD pvData[132]; // [rsp+50h] [rbp-B0h] BYREF

  pdwType = 1;
  pcbData[0] = 520;
  LODWORD(v4) = fDefault;
  v5 = L"YES";
  v6 = L"NO";
  pvDefaultData = L"YES";
  if ( !fDefault )
    pvDefaultData = L"NO";
  if ( !SHRegGetUSValueW(pszSubKey, pszValue, &pdwType, pvData, pcbData, fIgnoreHKCU, pvDefaultData, fDefault ? 8 : 6) )
  {
    if ( pdwType - 3 <= 1 )
    {
      return pvData[0] != 0;
    }
    else if ( pdwType - 1 <= 1 )
    {
      v8 = (unsigned __int16 *)pvData;
      do
      {
        v9 = *v5++;
        v10 = v9 + 32;
        if ( (unsigned int)(v9 - 65) > 0x19 )
          v10 = v9;
        v11 = *v8++;
        v12 = v11 + 32;
        if ( (unsigned int)(v11 - 65) > 0x19 )
          v12 = v11;
      }
      while ( v10 && v10 == v12 );
      if ( v10 == v12 )
        goto LABEL_41;
      v13 = (unsigned __int16 *)pvData;
      v14 = L"TRUE";
      do
      {
        v15 = *v14++;
        v16 = v15 + 32;
        if ( (unsigned int)(v15 - 65) > 0x19 )
          v16 = v15;
        v17 = *v13++;
        v18 = v17 + 32;
        if ( (unsigned int)(v17 - 65) > 0x19 )
          v18 = v17;
      }
      while ( v16 && v16 == v18 );
      if ( v16 == v18 )
        goto LABEL_41;
      v19 = (unsigned __int16 *)pvData;
      v20 = L"1";
      do
      {
        v21 = *v20++;
        v22 = v21 + 32;
        if ( (unsigned int)(v21 - 65) > 0x19 )
          v22 = v21;
        v23 = *v19++;
        v24 = v23 + 32;
        if ( (unsigned int)(v23 - 65) > 0x19 )
          v24 = v23;
      }
      while ( v22 && v22 == v24 );
      if ( v22 == v24 )
      {
LABEL_41:
        LODWORD(v4) = 1;
      }
      else
      {
        v25 = (unsigned __int16 *)pvData;
        do
        {
          v26 = *v6++;
          v27 = v26 + 32;
          if ( (unsigned int)(v26 - 65) > 0x19 )
            v27 = v26;
          v28 = *v25++;
          v29 = v28 + 32;
          if ( (unsigned int)(v28 - 65) > 0x19 )
            v29 = v28;
        }
        while ( v27 && v27 == v29 );
        if ( v27 == v29 )
          goto LABEL_38;
        v31 = (unsigned __int16 *)pvData;
        v32 = L"FALSE";
        do
        {
          v33 = *v32++;
          v34 = v33 + 32;
          if ( (unsigned int)(v33 - 65) > 0x19 )
            v34 = v33;
          v35 = *v31++;
          v36 = v35 + 32;
          if ( (unsigned int)(v35 - 65) > 0x19 )
            v36 = v35;
        }
        while ( v34 && v34 == v36 );
        if ( v34 == v36 )
          goto LABEL_38;
        v37 = (unsigned __int16 *)pvData;
        v38 = L"0";
        do
        {
          v39 = *v38++;
          v40 = v39 + 32;
          if ( (unsigned int)(v39 - 65) > 0x19 )
            v40 = v39;
          v41 = *v37++;
          v42 = v41 + 32;
          if ( (unsigned int)(v41 - 65) > 0x19 )
            v42 = v41;
        }
        while ( v40 && v40 == v42 );
        if ( v40 == v42 )
LABEL_38:
          LODWORD(v4) = 0;
      }
    }
  }
  return v4;
}
