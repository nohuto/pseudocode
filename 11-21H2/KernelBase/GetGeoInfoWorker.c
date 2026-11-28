/*
 * XREFs of GetGeoInfoWorker @ 0x180073FCC
 * Callers:
 *     GetGeoInfoW @ 0x180073ED0 (GetGeoInfoW.c)
 *     GetGeoInfoEx @ 0x18010FFE0 (GetGeoInfoEx.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x180054158 (StringCchCopyNW.c)
 *     GetGeoInfoFromGeoId @ 0x1800740B0 (GetGeoInfoFromGeoId.c)
 *     GetStringTableEntry @ 0x18008EC30 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall GetGeoInfoWorker(unsigned int *GeoInfoFromGeoId, unsigned int a2, wchar_t *a3, int a4)
{
  size_t v5; // r14
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  wchar_t *v11; // r10
  const wchar_t *v12; // r10
  int StringTableEntry; // r11d
  size_t v14; // rax
  unsigned int v15; // r11d
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  ULONG v20; // ecx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  ULONG v27; // ecx
  unsigned int v28; // r8d
  wchar_t v29[80]; // [rsp+30h] [rbp-79h] BYREF

  v5 = a4;
  memset_0(v29, 0, sizeof(v29));
  if ( a2 == 13 )
  {
    GeoInfoFromGeoId = (unsigned int *)GetGeoInfoFromGeoId(GeoInfoFromGeoId[14]);
    if ( GeoInfoFromGeoId )
      goto LABEL_38;
    goto LABEL_16;
  }
  if ( a2 > 0xB )
  {
    v21 = a2 - 12;
    if ( !v21 )
    {
LABEL_41:
      v27 = *((unsigned __int16 *)GeoInfoFromGeoId + 38);
      v28 = 3;
LABEL_42:
      NlsConvertIntegerToString(v27, 0xAu, v28, v29, 0x50u);
      v11 = v29;
      goto LABEL_9;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( !v23 )
      {
        v27 = *((unsigned __int16 *)GeoInfoFromGeoId + 39);
        v28 = 0;
        goto LABEL_42;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v11 = (wchar_t *)(GeoInfoFromGeoId + 20);
        goto LABEL_8;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v11 = (wchar_t *)(GeoInfoFromGeoId + 22);
        goto LABEL_8;
      }
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 != 1 )
        {
LABEL_21:
          v20 = 1004;
LABEL_22:
          RtlSetLastWin32Error(v20);
          return 0LL;
        }
        v27 = *GeoInfoFromGeoId;
        v28 = 0;
        goto LABEL_42;
      }
LABEL_38:
      v11 = (wchar_t *)(GeoInfoFromGeoId + 15);
      if ( *((_WORD *)GeoInfoFromGeoId + 30) == 88
        && *((_WORD *)GeoInfoFromGeoId + 31) == 88
        && *((_WORD *)GeoInfoFromGeoId + 38) )
      {
        goto LABEL_41;
      }
LABEL_8:
      if ( !v11 )
        return 0LL;
      goto LABEL_9;
    }
LABEL_16:
    v11 = (wchar_t *)L"001";
LABEL_9:
    StringTableEntry = NlsStrLenW(v11);
    goto LABEL_10;
  }
  if ( a2 == 11 )
    return 0LL;
  v8 = a2 - 2;
  if ( !v8 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 1);
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 7);
    goto LABEL_8;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 15);
    goto LABEL_8;
  }
  v17 = v10 - 1;
  if ( !v17 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 17);
    goto LABEL_8;
  }
  v18 = v17 - 3;
  if ( !v18 )
    goto LABEL_25;
  v19 = v18 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
      return 0LL;
    goto LABEL_21;
  }
  StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, v29, 80LL, 6LL);
  if ( !StringTableEntry )
  {
LABEL_25:
    StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, v29, 80LL, 5LL);
    if ( !StringTableEntry )
    {
      v20 = 87;
      goto LABEL_22;
    }
  }
  v12 = v29;
LABEL_10:
  v14 = StringTableEntry;
  v15 = StringTableEntry + 1;
  if ( !(_DWORD)v5 )
    return v15;
  if ( (int)v5 < (int)v15 )
  {
    v20 = 122;
    goto LABEL_22;
  }
  if ( StringCchCopyNW(a3, v5, v12, v14) >= 0 )
    return v15;
  return 0LL;
}
