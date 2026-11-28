/*
 * XREFs of GetTzObservanceInfo @ 0x180275A40
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x180275630 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ExtractTimeZoneId @ 0x180274A38 (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x180274E3C (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x1802752D0 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x180275308 (GetTimeZonesRoot.c)
 *     GetUtcFromLocalTimeAndOffset @ 0x18027537C (GetUtcFromLocalTimeAndOffset.c)
 *     IsSystemDefaultTimeZone @ 0x18027544C (IsSystemDefaultTimeZone.c)
 *     StringCchCopyW @ 0x180275490 (StringCchCopyW.c)
 *     StringCchLengthW @ 0x180276114 (StringCchLengthW.c)
 */

__int64 __fastcall GetTzObservanceInfo(const SYSTEMTIME *pszSrc, _OWORD *a2)
{
  _OWORD *v2; // rdi
  int TimeZonesRoot; // ebx
  size_t v5; // rdx
  size_t *v6; // r8
  __int64 v7; // r8
  int UtcFromLocalTimeAndOffset; // eax
  int v9; // r14d
  _OWORD *v10; // rax
  __int64 v11; // rcx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v24; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME v25; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v26[8]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pszDest[138]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t v28[138]; // [rsp+17Ch] [rbp+7Ch] BYREF
  wchar_t v29[128]; // [rsp+290h] [rbp+190h] BYREF

  v2 = a2;
  TimeZonesRoot = -2147024809;
  if ( a2 )
  {
    memset_0(a2, 0, 0x230uLL);
    if ( pszSrc )
    {
      if ( StringCchLengthW(&pszSrc->wYear, v5, v6) >= 0 && !IsSystemDefaultTimeZone((PCNZWCH)pszSrc) )
      {
        FileTime = 0LL;
        if ( SystemTimeToFileTime(pszSrc + 16, &FileTime) )
        {
          memset_0(v29, 0, sizeof(v29));
          v22 = 0;
          TimeZonesRoot = ExtractTimeZoneId(&pszSrc->wYear, v29, 128, &v22);
          if ( TimeZonesRoot >= 0 )
          {
            v24 = 0LL;
            TimeZonesRoot = GetTimeZonesRoot(&v24);
            if ( TimeZonesRoot >= 0 )
            {
              FileTime = 0LL;
              TimeZonesRoot = GetTimeZoneKey(v24, (const WCHAR *)v29, (HKEY *)&FileTime);
              if ( TimeZonesRoot >= 0 )
              {
                v7 = *(unsigned int *)&pszSrc[17].wYear;
                v25 = 0LL;
                UtcFromLocalTimeAndOffset = GetUtcFromLocalTimeAndOffset(
                                              *(_QWORD *)&FileTime,
                                              (SYSTEMTIME *)&pszSrc[16],
                                              v7,
                                              v22,
                                              &v25);
                TimeZonesRoot = UtcFromLocalTimeAndOffset;
                if ( UtcFromLocalTimeAndOffset >= 0 )
                {
                  v9 = UtcFromLocalTimeAndOffset;
                  memset_0(v26, 0, 0x230uLL);
                  LODWORD(v24) = 0;
                  TimeZonesRoot = GetObservanceInfoAtUtcTime(*(_QWORD *)&FileTime, &v25, v22, &v24, v26);
                  RegCloseKey(*(HKEY *)&FileTime);
                  if ( TimeZonesRoot >= 0 )
                  {
                    if ( !pszDest[129]
                      || (TimeZonesRoot = StringCchCopyW(pszDest, 0x80uLL, &pszSrc->wYear), TimeZonesRoot >= 0) )
                    {
                      if ( !v28[129]
                        || (TimeZonesRoot = StringCchCopyW(v28, 0x80uLL, &pszSrc->wYear), TimeZonesRoot >= 0) )
                      {
                        v10 = v26;
                        v11 = 4LL;
                        do
                        {
                          v12 = v10[1];
                          *v2 = *v10;
                          v13 = v10[2];
                          v2[1] = v12;
                          v14 = v10[3];
                          v2[2] = v13;
                          v15 = v10[4];
                          v2[3] = v14;
                          v16 = v10[5];
                          v2[4] = v15;
                          v17 = v10[6];
                          v2[5] = v16;
                          v18 = v10[7];
                          v10 += 8;
                          v2[6] = v17;
                          v2 += 8;
                          *(v2 - 1) = v18;
                          --v11;
                        }
                        while ( v11 );
                        TimeZonesRoot = v9;
                        v19 = v10[1];
                        *v2 = *v10;
                        v20 = v10[2];
                        v2[1] = v19;
                        v2[2] = v20;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZonesRoot;
}
