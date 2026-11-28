/*
 * XREFs of UtcToTzTime @ 0x1801F3928
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x1801F2E50 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001BF24 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractTimeZoneId @ 0x1801F230C (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x1801F275C (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x1801F2BD0 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F2C0C (GetTimeZonesRoot.c)
 */

__int64 __fastcall UtcToTzTime(unsigned __int16 *a1, SYSTEMTIME *lpSystemTime, _OWORD *a3)
{
  _OWORD *v3; // rdi
  signed int TimeZonesRoot; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // eax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  FILETIME v26; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v29[256]; // [rsp+50h] [rbp-B0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+150h] [rbp+50h] BYREF
  _DWORD v31[4]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v32[128]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a3;
  TimeZonesRoot = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x114uLL);
    if ( a1 )
    {
      v7 = 2LL;
      v8 = 128LL;
      v9 = a1;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      if ( v8 )
      {
        if ( lpSystemTime )
        {
          if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
          {
            memset_0(v32, 0, sizeof(v32));
            TimeZonesRoot = ExtractTimeZoneId(a1, v32, 128, &v25);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZonesRoot((HKEY *)&v26);
              if ( TimeZonesRoot >= 0 )
              {
                TimeZonesRoot = GetTimeZoneKey(*(HKEY *)&v26, (const WCHAR *)v32, &hKey);
                if ( TimeZonesRoot >= 0 )
                {
                  memset_0(v29, 0, 0x114uLL);
                  TimeZonesRoot = GetObservanceInfoAtUtcTime(hKey, lpSystemTime, v25, v31, 0LL);
                  RegCloseKey(hKey);
                  if ( TimeZonesRoot >= 0 )
                  {
                    if ( (v25 & 2) == 0
                      || (TimeZonesRoot = StringCchCatW(v32, 128LL, (char *)L"_dstoff"), TimeZonesRoot >= 0) )
                    {
                      v10 = 128LL;
                      v11 = v29;
                      do
                      {
                        if ( v10 == -2147483518 )
                          break;
                        v12 = *(_WORD *)((char *)v11 + (char *)v32 - v29);
                        if ( !v12 )
                          break;
                        *v11++ = v12;
                        --v10;
                      }
                      while ( v10 );
                      v13 = v11 - 1;
                      if ( v10 )
                        v13 = v11;
                      *v13 = 0;
                      TimeZonesRoot = v10 == 0 ? 0x8007007A : 0;
                      if ( v10 )
                      {
                        v26 = (FILETIME)(*(_QWORD *)&FileTime + -600000000LL * v31[0]);
                        if ( FileTimeToSystemTime(&v26, &SystemTime) )
                        {
                          v14 = v29;
                          do
                          {
                            v15 = v14[1];
                            *v3 = *v14;
                            v16 = v14[2];
                            v3[1] = v15;
                            v17 = v14[3];
                            v3[2] = v16;
                            v18 = v14[4];
                            v3[3] = v17;
                            v19 = v14[5];
                            v3[4] = v18;
                            v20 = v14[6];
                            v3[5] = v19;
                            v21 = v14[7];
                            v14 += 8;
                            v3[6] = v20;
                            v3 += 8;
                            *(v3 - 1) = v21;
                            --v7;
                          }
                          while ( v7 );
                          v22 = *v14;
                          v23 = *((_DWORD *)v14 + 4);
                          *v3 = v22;
                          *((_DWORD *)v3 + 4) = v23;
                        }
                        else
                        {
                          return (unsigned int)-2147467259;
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
  }
  return (unsigned int)TimeZonesRoot;
}
