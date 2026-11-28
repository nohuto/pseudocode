/*
 * XREFs of GetGeoInfoWorker @ 0x18005DB30
 * Callers:
 *     GetGeoInfoEx @ 0x180057570 (GetGeoInfoEx.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800565B0 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x18005D160 (StringCchCopyW.c)
 *     NlsStrLenW @ 0x18005DED0 (NlsStrLenW.c)
 *     GetStringTableEntry @ 0x180091950 (GetStringTableEntry.c)
 *     GetGeoInfoFromGeoId @ 0x1800DCCF0 (GetGeoInfoFromGeoId.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetGeoInfoWorker(unsigned int *GeoInfoFromGeoId, int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rdi
  unsigned int v8; // ebp
  wchar_t *v10; // r8
  wchar_t *v11; // r8
  int StringTableEntry; // r9d
  unsigned __int64 v13; // rax
  unsigned int v14; // r9d
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  signed __int64 v17; // r8
  __int16 v18; // ax
  char *v19; // rcx
  ULONG v20; // ecx
  unsigned int v21; // esi
  wchar_t *v22; // rcx
  unsigned int v23; // eax
  ULONG v24; // eax
  ULONG v25; // ecx
  _UNICODE_STRING String; // [rsp+30h] [rbp-4E8h] BYREF
  char pszDest[160]; // [rsp+40h] [rbp-4D8h] BYREF
  char v28; // [rsp+E0h] [rbp-438h] BYREF

  v5 = a4;
  memset_0(pszDest, 0, sizeof(pszDest));
  v8 = 0;
  switch ( a2 )
  {
    case 13:
      GeoInfoFromGeoId = (unsigned int *)GetGeoInfoFromGeoId(GeoInfoFromGeoId[14]);
      if ( GeoInfoFromGeoId )
      {
LABEL_30:
        v10 = (wchar_t *)(GeoInfoFromGeoId + 15);
        if ( *((_WORD *)GeoInfoFromGeoId + 30) == 88 && *((_WORD *)GeoInfoFromGeoId + 31) == 88 )
        {
          v24 = *((unsigned __int16 *)GeoInfoFromGeoId + 38);
          if ( (_WORD)v24 )
          {
            NlsConvertIntegerToString(v24, 0xAu, 3u, pszDest, 0x50u);
            v10 = (wchar_t *)pszDest;
            goto LABEL_7;
          }
        }
        goto LABEL_6;
      }
      goto LABEL_22;
    case 10:
      return 0LL;
    case 4:
      v10 = (wchar_t *)(GeoInfoFromGeoId + 15);
      goto LABEL_6;
  }
  if ( a2 != 5 )
  {
LABEL_22:
    switch ( a2 )
    {
      case 2:
        v10 = (wchar_t *)(GeoInfoFromGeoId + 1);
        goto LABEL_6;
      case 3:
        v10 = (wchar_t *)(GeoInfoFromGeoId + 7);
        goto LABEL_6;
      case 8:
        StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, pszDest, 80LL, 5LL);
        if ( StringTableEntry )
          goto LABEL_35;
        goto LABEL_36;
      case 9:
        StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, pszDest, 80LL, 6LL);
        if ( StringTableEntry || (StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, pszDest, 80LL, 5LL)) != 0 )
        {
LABEL_35:
          v11 = (wchar_t *)pszDest;
          goto LABEL_8;
        }
LABEL_36:
        v25 = 87;
        goto LABEL_37;
      case 11:
        return 0LL;
      case 12:
        v20 = *((unsigned __int16 *)GeoInfoFromGeoId + 38);
        v21 = 80;
        *(_QWORD *)&String.Length = 10485920LL;
        String.Buffer = (PWCH)&v28;
        if ( RtlIntegerToUnicodeString(v20, 0xAu, &String) < 0 )
          goto LABEL_27;
        v22 = (wchar_t *)pszDest;
        v23 = String.Length >> 1;
        break;
      case 13:
        v10 = (wchar_t *)L"001";
        goto LABEL_7;
      case 14:
        NlsConvertIntegerToString(*((unsigned __int16 *)GeoInfoFromGeoId + 39), 0xAu, 0, pszDest, 0x50u);
        v10 = (wchar_t *)pszDest;
        goto LABEL_7;
      case 15:
        v10 = (wchar_t *)(GeoInfoFromGeoId + 20);
        goto LABEL_6;
      case 16:
        v10 = (wchar_t *)(GeoInfoFromGeoId + 22);
        goto LABEL_6;
      case 17:
        goto LABEL_30;
      case 18:
        NlsConvertIntegerToString(*GeoInfoFromGeoId, 0xAu, 0, pszDest, 0x50u);
        v10 = (wchar_t *)pszDest;
        goto LABEL_7;
      default:
        v25 = 1004;
        goto LABEL_37;
    }
    while ( v23 < 3 )
    {
      if ( !v21 )
        goto LABEL_27;
      *v22 = 48;
      ++v23;
      ++v22;
      --v21;
    }
    StringCchCopyW(v22, v21, String.Buffer);
LABEL_27:
    v10 = (wchar_t *)pszDest;
    goto LABEL_7;
  }
  v10 = (wchar_t *)(GeoInfoFromGeoId + 17);
LABEL_6:
  if ( !v10 )
    return 0LL;
LABEL_7:
  StringTableEntry = NlsStrLenW(v10);
LABEL_8:
  v13 = StringTableEntry;
  v14 = StringTableEntry + 1;
  if ( !(_DWORD)v5 )
    return v14;
  if ( (int)v5 < (int)v14 )
  {
    v25 = 122;
LABEL_37:
    RtlSetLastWin32Error(v25);
    return 0LL;
  }
  v15 = v5;
  if ( v5 > 0x7FFFFFFF || v13 > 0x7FFFFFFE )
  {
    *(_WORD *)a3 = 0;
    return 0LL;
  }
  v16 = v13 - v5;
  v17 = (char *)v11 - a3;
  do
  {
    if ( !(v16 + v15) )
      break;
    v18 = *(_WORD *)&a3[v17];
    if ( !v18 )
      break;
    *(_WORD *)a3 = v18;
    a3 += 2;
    --v15;
  }
  while ( v15 );
  v19 = a3 - 2;
  if ( v15 )
    v19 = a3;
  *(_WORD *)v19 = 0;
  if ( v15 )
    return v14;
  return v8;
}
