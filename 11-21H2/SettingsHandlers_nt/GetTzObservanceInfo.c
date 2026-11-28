/*
 * XREFs of GetTzObservanceInfo @ 0x1801F31D0
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x1801F2E50 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ExtractTimeZoneId @ 0x1801F230C (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x1801F275C (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x1801F2BD0 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F2C0C (GetTimeZonesRoot.c)
 *     GetUtcFromLocalTimeAndOffset @ 0x1801F2C80 (GetUtcFromLocalTimeAndOffset.c)
 */

__int64 __fastcall GetTzObservanceInfo(SYSTEMTIME *a1, _OWORD *a2)
{
  _OWORD *v2; // rdi
  signed int TimeZonesRoot; // ebx
  SYSTEMTIME *v5; // rax
  __int64 v6; // rcx
  int UtcFromLocalTimeAndOffset; // eax
  signed int v8; // r14d
  _WORD *v9; // rcx
  __int64 v10; // rdx
  __int16 v11; // ax
  _WORD *v12; // rax
  __int64 v13; // rdx
  signed __int64 v14; // rsi
  _WORD *v15; // rcx
  __int16 v16; // ax
  _WORD *v17; // rax
  _OWORD *v18; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v32; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v34[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v35[258]; // [rsp+68h] [rbp-98h] BYREF
  __int16 v36; // [rsp+16Ah] [rbp+6Ah]
  _BYTE v37[258]; // [rsp+17Ch] [rbp+7Ch] BYREF
  __int16 v38; // [rsp+27Eh] [rbp+17Eh]
  unsigned __int16 v39[128]; // [rsp+290h] [rbp+190h] BYREF

  v2 = a2;
  TimeZonesRoot = -2147024809;
  if ( a2 )
  {
    memset_0(a2, 0, 0x230uLL);
    if ( a1 )
    {
      v5 = a1;
      v6 = 128LL;
      while ( v5->wYear )
      {
        v5 = (SYSTEMTIME *)((char *)v5 + 2);
        if ( !--v6 )
          return (unsigned int)TimeZonesRoot;
      }
      if ( CompareStringW(0x7Fu, 0, (PCNZWCH)a1, -1, L"SystemDefaultTimeZone", -1) != 2 )
      {
        if ( SystemTimeToFileTime(a1 + 16, &FileTime) )
        {
          memset_0(v39, 0, sizeof(v39));
          TimeZonesRoot = ExtractTimeZoneId(&a1->wYear, v39, 128, &v30);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZonesRoot(&v32);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZoneKey(v32, (const WCHAR *)v39, (HKEY *)&FileTime);
              if ( TimeZonesRoot >= 0 )
              {
                UtcFromLocalTimeAndOffset = GetUtcFromLocalTimeAndOffset(
                                              *(HKEY *)&FileTime,
                                              a1 + 16,
                                              *(unsigned int *)&a1[17].wYear,
                                              v30,
                                              &SystemTime);
                TimeZonesRoot = UtcFromLocalTimeAndOffset;
                if ( UtcFromLocalTimeAndOffset >= 0 )
                {
                  v8 = UtcFromLocalTimeAndOffset;
                  TimeZonesRoot = GetObservanceInfoAtUtcTime(*(HKEY *)&FileTime, &SystemTime, v30, &v32, v34);
                  RegCloseKey(*(HKEY *)&FileTime);
                  if ( TimeZonesRoot >= 0 )
                  {
                    if ( !v36 )
                      goto LABEL_36;
                    v9 = v35;
                    v10 = 128LL;
                    do
                    {
                      if ( v10 == -2147483518 )
                        break;
                      v11 = *(_WORD *)((char *)v9 + (char *)a1 - v35);
                      if ( !v11 )
                        break;
                      *v9++ = v11;
                      --v10;
                    }
                    while ( v10 );
                    v12 = v9 - 1;
                    if ( v10 )
                      v12 = v9;
                    *v12 = 0;
                    TimeZonesRoot = v10 == 0 ? 0x8007007A : 0;
                    if ( v10 )
                    {
LABEL_36:
                      if ( !v38 )
                        goto LABEL_30;
                      v13 = 128LL;
                      v14 = (char *)a1 - v37;
                      v15 = v37;
                      do
                      {
                        if ( v13 == -2147483518 )
                          break;
                        v16 = *(_WORD *)((char *)v15 + v14);
                        if ( !v16 )
                          break;
                        *v15++ = v16;
                        --v13;
                      }
                      while ( v13 );
                      v17 = v15 - 1;
                      if ( v13 )
                        v17 = v15;
                      *v17 = 0;
                      TimeZonesRoot = v13 == 0 ? 0x8007007A : 0;
                      if ( v13 )
                      {
LABEL_30:
                        v18 = v34;
                        v19 = 4LL;
                        do
                        {
                          v20 = v18[1];
                          *v2 = *v18;
                          v21 = v18[2];
                          v2[1] = v20;
                          v22 = v18[3];
                          v2[2] = v21;
                          v23 = v18[4];
                          v2[3] = v22;
                          v24 = v18[5];
                          v2[4] = v23;
                          v25 = v18[6];
                          v2[5] = v24;
                          v26 = v18[7];
                          v18 += 8;
                          v2[6] = v25;
                          v2 += 8;
                          *(v2 - 1) = v26;
                          --v19;
                        }
                        while ( v19 );
                        TimeZonesRoot = v8;
                        v27 = v18[1];
                        *v2 = *v18;
                        v28 = v18[2];
                        v2[1] = v27;
                        v2[2] = v28;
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
