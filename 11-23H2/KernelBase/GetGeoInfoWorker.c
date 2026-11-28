/*
 * XREFs of GetGeoInfoWorker @ 0x18003A560
 * Callers:
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetGeoInfoEx @ 0x180142D10 (GetGeoInfoEx.c)
 * Callees:
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     GetGeoInfoFromGeoId @ 0x18003A50C (GetGeoInfoFromGeoId.c)
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall GetGeoInfoWorker(_DWORD *GeoInfoFromGeoId, unsigned int a2, _WORD *a3, int a4)
{
  unsigned __int64 v5; // r15
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  wchar_t *v12; // r9
  int StringTableEntry; // ecx
  _BYTE *v14; // r9
  unsigned __int64 v15; // rax
  int v16; // ecx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // r9
  __int16 v20; // ax
  _WORD *v21; // rax
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  ULONG v25; // ecx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // r8
  _BYTE v34[160]; // [rsp+30h] [rbp-79h] BYREF

  v5 = a4;
  memset_0(v34, 0, sizeof(v34));
  if ( a2 == 13 )
  {
    GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoInfoFromGeoId[14]);
    if ( GeoInfoFromGeoId )
      goto LABEL_47;
    goto LABEL_27;
  }
  if ( a2 > 0xB )
  {
    v26 = a2 - 12;
    if ( !v26 )
    {
LABEL_50:
      v32 = *((unsigned __int16 *)GeoInfoFromGeoId + 38);
      v33 = 3LL;
      goto LABEL_51;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( !v28 )
      {
        v32 = *((unsigned __int16 *)GeoInfoFromGeoId + 39);
        v33 = 0LL;
        goto LABEL_51;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v12 = (wchar_t *)(GeoInfoFromGeoId + 20);
        goto LABEL_9;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        v12 = (wchar_t *)(GeoInfoFromGeoId + 22);
        goto LABEL_9;
      }
      v31 = v30 - 1;
      if ( v31 )
      {
        if ( v31 != 1 )
        {
LABEL_31:
          v25 = 1004;
LABEL_32:
          RtlSetLastWin32Error(v25);
          return 0LL;
        }
        v32 = (unsigned int)*GeoInfoFromGeoId;
        v33 = 0LL;
LABEL_51:
        NlsConvertIntegerToString(v32, 10LL, v33, v34, 80);
        v12 = (wchar_t *)v34;
        goto LABEL_10;
      }
LABEL_47:
      v12 = (wchar_t *)(GeoInfoFromGeoId + 15);
      if ( *((_WORD *)GeoInfoFromGeoId + 30) == 88
        && *((_WORD *)GeoInfoFromGeoId + 31) == 88
        && *((_WORD *)GeoInfoFromGeoId + 38) )
      {
        goto LABEL_50;
      }
LABEL_9:
      if ( v12 )
      {
LABEL_10:
        StringTableEntry = NlsStrLenW(v12);
        goto LABEL_11;
      }
      return 0LL;
    }
LABEL_27:
    v12 = (wchar_t *)L"001";
    goto LABEL_10;
  }
  if ( a2 == 11 )
    return 0LL;
  v8 = a2 - 2;
  if ( !v8 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 1);
    goto LABEL_9;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 7);
    goto LABEL_9;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 15);
    goto LABEL_9;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 17);
    goto LABEL_9;
  }
  v23 = v11 - 3;
  if ( !v23 )
    goto LABEL_35;
  v24 = v23 - 1;
  if ( v24 )
  {
    if ( v24 == 1 )
      return 0LL;
    goto LABEL_31;
  }
  StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, v34, 80, 6);
  if ( !StringTableEntry )
  {
LABEL_35:
    StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, v34, 80, 5);
    if ( !StringTableEntry )
    {
      v25 = 87;
      goto LABEL_32;
    }
  }
  v14 = v34;
LABEL_11:
  v15 = StringTableEntry;
  v16 = StringTableEntry + 1;
  if ( !(_DWORD)v5 )
    return (unsigned int)v16;
  if ( (int)v5 < v16 )
  {
    v25 = 122;
    goto LABEL_32;
  }
  v17 = v5;
  if ( v5 > 0x7FFFFFFF || v15 > 0x7FFFFFFE )
  {
    *a3 = 0;
    return 0LL;
  }
  v18 = v15 - v5;
  v19 = v14 - (_BYTE *)a3;
  do
  {
    if ( !(v18 + v17) )
      break;
    v20 = *(_WORD *)((char *)a3 + v19);
    if ( !v20 )
      break;
    *a3++ = v20;
    --v17;
  }
  while ( v17 );
  v21 = a3 - 1;
  if ( v17 )
    v21 = a3;
  *v21 = 0;
  return v16 & (unsigned int)-(v17 != 0);
}
