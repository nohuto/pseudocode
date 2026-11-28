/*
 * XREFs of SystemTimeToTzSpecificLocalTime @ 0x18009E7F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetDynamicTimeZoneInformation @ 0x18009E5C0 (GetDynamicTimeZoneInformation.c)
 *     GetClientDynamicTimeZoneInformation @ 0x1800A0064 (GetClientDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x1800A0124 (DTZItoRTL_DTZI.c)
 *     TZItoRTL_TZI @ 0x1800A02AC (TZItoRTL_TZI.c)
 *     StoreTimeZoneCache @ 0x1800A05CC (StoreTimeZoneCache.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800A0750 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToTzSpecificLocalTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  int v6; // r14d
  WORD wYear; // si
  int v8; // r13d
  int v9; // eax
  int ClientDynamicTimeZoneInformation; // eax
  __int64 v11; // r12
  __int64 v12; // rdx
  __int128 *p_SystemInformation; // rcx
  __int128 *v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  _RTL_SRWLOCK *v23; // rdi
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  unsigned int j; // r8d
  __int64 v27; // rcx
  _RTL_SRWLOCK *v28; // r9
  unsigned __int16 *v29; // rax
  int v30; // ecx
  int v31; // ebx
  __int128 *v32; // rax
  __int128 *v33; // rcx
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int64 v44; // rbx
  _RTL_SRWLOCK *v45; // rdi
  unsigned int i; // edx
  __int64 v47; // rcx
  _RTL_SRWLOCK *v48; // rax
  char *v49; // rcx
  __int64 v50; // rcx
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // rax
  LARGE_INTEGER v53; // rcx
  __int32 v54; // r8d
  LARGE_INTEGER v55; // rdx
  LONGLONG v56; // rcx
  LARGE_INTEGER v57; // rcx
  WORD v58; // ax
  WORD v59; // cx
  BOOL result; // eax
  __int64 v61; // rax
  __int64 v62; // rax
  unsigned __int16 *v63; // rax
  int v64; // ecx
  int v65; // edx
  __int64 *v66; // rax
  int v67; // ecx
  int v68; // r8d
  __int128 *v69; // rcx
  __int128 *v70; // rax
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  int Buffer; // [rsp+20h] [rbp-E0h] BYREF
  LARGE_INTEGER Time; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER v83; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER v85; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v86; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v87; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v88; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v89; // [rsp+70h] [rbp-90h]
  __int128 v90; // [rsp+80h] [rbp-80h]
  __int128 v91; // [rsp+90h] [rbp-70h]
  __m256i v92; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v93; // [rsp+C0h] [rbp-40h]
  __int128 v94; // [rsp+D0h] [rbp-30h]
  __int128 v95; // [rsp+E0h] [rbp-20h]
  _BYTE v96[24]; // [rsp+F0h] [rbp-10h] BYREF
  int v97; // [rsp+108h] [rbp+8h]
  __int128 SystemInformation; // [rsp+110h] [rbp+10h] BYREF
  __int128 v99; // [rsp+120h] [rbp+20h]
  __int128 v100; // [rsp+130h] [rbp+30h]
  __int128 v101; // [rsp+140h] [rbp+40h]
  __m256i v102; // [rsp+150h] [rbp+50h]
  __int128 v103; // [rsp+170h] [rbp+70h]
  __int128 v104; // [rsp+180h] [rbp+80h]
  __int128 v105; // [rsp+190h] [rbp+90h]
  __int128 v106; // [rsp+1A0h] [rbp+A0h]
  __int64 v107; // [rsp+1B0h] [rbp+B0h]
  int v108; // [rsp+1B8h] [rbp+B8h]
  __int16 v109; // [rsp+1BCh] [rbp+BCh]
  char v110; // [rsp+2BCh] [rbp+1BCh]
  _TIME_DYNAMIC_ZONE_INFORMATION TimeFields; // [rsp+2C0h] [rbp+1C0h] BYREF
  _DWORD v112[2]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v113[172]; // [rsp+488h] [rbp+388h] BYREF
  _BYTE v114[268]; // [rsp+534h] [rbp+434h] BYREF

  memset_0(&v88, 0, 0xACuLL);
  LOWORD(v87) = lpUniversalTime->wYear;
  v6 = 0;
  WORD1(v87) = lpUniversalTime->wMonth;
  *(_QWORD *)((char *)&v87 + 4) = *(_QWORD *)&lpUniversalTime->wDay;
  HIDWORD(v87) = lpUniversalTime->wMilliseconds;
  v86 = 0LL;
  SystemTime.QuadPart = 0LL;
  v85.QuadPart = 0LL;
  v83.QuadPart = 0LL;
  if ( (unsigned __int8)RtlpTimeFieldsToTime(&v87, &v83) )
  {
    wYear = lpUniversalTime->wYear;
    Time = v83;
    memset_0(&SystemInformation, 0, 0x1B0uLL);
    v8 = 2;
    if ( lpTimeZoneInformation )
    {
      TZItoRTL_TZI(lpTimeZoneInformation, &v88);
      memset_0(&TimeFields, 0, sizeof(TimeFields));
      if ( GetDynamicTimeZoneInformation(&TimeFields) == -1 )
        goto LABEL_29;
      DTZItoRTL_DTZI(&TimeFields, &SystemInformation);
      if ( (_DWORD)v88 != (_DWORD)SystemInformation )
        goto LABEL_29;
      v61 = *(__int64 *)((char *)v92.m256i_i64 + 4) - *(__int64 *)((char *)v102.m256i_i64 + 4);
      if ( *(__int64 *)((char *)v92.m256i_i64 + 4) == *(__int64 *)((char *)v102.m256i_i64 + 4) )
        v61 = *(__int64 *)((char *)&v92.m256i_i64[1] + 4) - *(__int64 *)((char *)&v102.m256i_i64[1] + 4);
      if ( v61 )
        goto LABEL_29;
      v62 = *(_QWORD *)&v96[8] - *((_QWORD *)&v106 + 1);
      if ( *(_QWORD *)&v96[8] == *((_QWORD *)&v106 + 1) )
        v62 = *(_QWORD *)&v96[16] - v107;
      if ( v62 || v92.m256i_i32[5] != v102.m256i_i32[5] || v97 != v108 )
        goto LABEL_29;
      v63 = (unsigned __int16 *)&v88 + 2;
      do
      {
        v64 = *(unsigned __int16 *)((char *)v63 + (char *)&SystemInformation + 4 - ((char *)&v88 + 4));
        v65 = *v63 - v64;
        if ( v65 )
          break;
        ++v63;
      }
      while ( v64 );
      if ( v65 )
        goto LABEL_29;
      v66 = &v92.m256i_i64[3];
      do
      {
        v67 = *((unsigned __int16 *)v66 + 88);
        v68 = *(unsigned __int16 *)v66 - v67;
        if ( v68 )
          break;
        v66 = (__int64 *)((char *)v66 + 2);
      }
      while ( v67 );
      if ( v68 )
      {
LABEL_29:
        v44 = 600000000LL * (_DWORD)v88;
        if ( !v92.m256i_i16[3] || !*(_WORD *)&v96[10] )
        {
          v51 = Time;
LABEL_53:
          v86 = v44;
          v83.QuadPart = v51.QuadPart - v44;
          v87 = 0LL;
          if ( v51.QuadPart - v44 >= 0 )
          {
            RtlpTimeToTimeFields(&v83, &v87, &v86);
            v58 = v87;
            lpLocalTime->wMonth = WORD1(v87);
            lpLocalTime->wDay = WORD2(v87);
            lpLocalTime->wDayOfWeek = HIWORD(v87);
            *(_DWORD *)&lpLocalTime->wHour = *(_DWORD *)((char *)&v87 + 6);
            lpLocalTime->wSecond = WORD5(v87);
            v59 = WORD6(v87);
            lpLocalTime->wYear = v58;
            result = 1;
            lpLocalTime->wMilliseconds = v59;
            return result;
          }
          RtlSetLastWin32Error(0x57u);
          return 0;
        }
        memset_0(&TimeFields, 0, 0x1B8uLL);
        RtlTimeToTimeFields(&Time, (PTIME_FIELDS)&TimeFields);
        v45 = qword_1803AE4A8;
        *(_OWORD *)&TimeFields.StandardName[6] = *(_OWORD *)((char *)v92.m256i_i64 + 4);
        *(_OWORD *)&TimeFields.StandardName[14] = *(_OWORD *)&v96[8];
        if ( qword_1803AE4A8 )
        {
          RtlAcquireSRWLockExclusive(qword_1803AE4A8);
          for ( i = 0; i < dword_1803AE4B4; ++i )
          {
            v47 = 56LL * i;
            if ( HIDWORD(v45[v47 + 2].Ptr) )
            {
              v48 = &v45[v47];
              v49 = (char *)v45[v47 + 5].Ptr - *(_QWORD *)&TimeFields.StandardName[6];
              if ( !v49 )
                v49 = (char *)v48[6].Ptr - *(_QWORD *)&TimeFields.StandardName[10];
              if ( !v49 )
              {
                v50 = (__int64)v48[7].Ptr - *(_QWORD *)&TimeFields.StandardName[14];
                if ( !v50 )
                  v50 = (__int64)v48[8].Ptr - *(_QWORD *)&TimeFields.StandardName[18];
                if ( !v50
                  && LOWORD(v48[3].Ptr) == LOWORD(TimeFields.Bias)
                  && *(_DWORD *)((char *)&v48[3].Ptr + 2) == *(LONG *)((char *)&TimeFields.Bias + 2) )
                {
                  memcpy_0(&TimeFields, &v48[3], (unsigned int)dword_1803AE4B8);
                  RtlReleaseSRWLockExclusive(v45);
                  v52 = *(LARGE_INTEGER *)&TimeFields.StandardName[22];
                  v53 = *(LARGE_INTEGER *)&TimeFields.StandardName[26];
                  SystemTime = *(LARGE_INTEGER *)&TimeFields.StandardName[22];
                  v85 = *(LARGE_INTEGER *)&TimeFields.StandardName[26];
                  goto LABEL_47;
                }
              }
            }
          }
          RtlReleaseSRWLockExclusive(v45);
        }
        if ( !RtlCutoverTimeToSystemTime((PTIME_FIELDS)((char *)v92.m256i_i64 + 4), &SystemTime, &Time, 1u)
          || !RtlCutoverTimeToSystemTime((PTIME_FIELDS)&v96[8], &v85, &Time, 1u) )
        {
          BaseSetLastNTError(-1073741811);
          BaseSetLastNTError(-1073741811);
          return 0;
        }
        *(LARGE_INTEGER *)&TimeFields.StandardName[22] = SystemTime;
        *(LARGE_INTEGER *)&TimeFields.StandardName[26] = v85;
        StoreTimeZoneCache(1LL, &TimeFields);
        v52 = SystemTime;
        v53 = v85;
LABEL_47:
        v54 = 60 * v97;
        v55.QuadPart = v44 + v53.QuadPart + 600000000LL * v92.m256i_i32[5];
        v56 = v52.QuadPart + 600000000LL * v97;
        v51 = Time;
        v57.QuadPart = v44 + v56;
        if ( v55.QuadPart >= v57.QuadPart )
        {
          if ( Time.QuadPart < v57.QuadPart || Time.QuadPart >= v55.QuadPart )
          {
LABEL_50:
            if ( v8 != 2 )
              v54 = 60 * v92.m256i_i32[5];
            v44 += 10000000LL * v54;
            goto LABEL_53;
          }
        }
        else if ( Time.QuadPart >= v55.QuadPart && Time.QuadPart < v57.QuadPart )
        {
          goto LABEL_50;
        }
        v8 = 1;
        goto LABEL_50;
      }
      GetDynamicTimeZoneInformationCacheForYear(&SystemInformation, wYear);
      v88 = SystemInformation;
      v89 = v99;
      v90 = v100;
      v91 = v101;
      v92 = v102;
      v93 = v103;
      v94 = v104;
      v95 = v105;
      *(_OWORD *)v96 = v106;
LABEL_28:
      *(_QWORD *)&v96[16] = v107;
      v97 = v108;
      goto LABEL_29;
    }
    Buffer = 0;
    if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
    {
      v9 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, &SystemInformation, 0x1B0u, 0LL);
      if ( v9 < 0 )
      {
        BaseSetLastNTError(v9);
        return 0;
      }
      RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, &Buffer, 4u);
      ClientDynamicTimeZoneInformation = Buffer;
    }
    else
    {
      ClientDynamicTimeZoneInformation = GetClientDynamicTimeZoneInformation(&SystemInformation);
      Buffer = ClientDynamicTimeZoneInformation;
    }
    if ( ClientDynamicTimeZoneInformation != -1 )
    {
      memset((char *)v112 + 2, 0, 6);
      if ( !v110 && v109 )
      {
        v11 = 3LL;
        LOWORD(v112[0]) = wYear;
        v12 = 3LL;
        p_SystemInformation = &SystemInformation;
        v112[1] = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
        v14 = (__int128 *)v113;
        do
        {
          v14 += 8;
          v15 = *p_SystemInformation;
          v16 = p_SystemInformation[1];
          p_SystemInformation += 8;
          *(v14 - 8) = v15;
          v17 = *(p_SystemInformation - 6);
          *(v14 - 7) = v16;
          v18 = *(p_SystemInformation - 5);
          *(v14 - 6) = v17;
          v19 = *(p_SystemInformation - 4);
          *(v14 - 5) = v18;
          v20 = *(p_SystemInformation - 3);
          *(v14 - 4) = v19;
          v21 = *(p_SystemInformation - 2);
          *(v14 - 3) = v20;
          v22 = *(p_SystemInformation - 1);
          *(v14 - 2) = v21;
          *(v14 - 1) = v22;
          --v12;
        }
        while ( v12 );
        v23 = qword_1803AE4C0;
        v24 = p_SystemInformation[1];
        *v14 = *p_SystemInformation;
        v25 = p_SystemInformation[2];
        v14[1] = v24;
        v14[2] = v25;
        if ( !v23 )
          goto LABEL_84;
        RtlAcquireSRWLockExclusive(v23);
        for ( j = 0; j < dword_1803AE4CC; ++j )
        {
          v27 = 56LL * j;
          if ( HIDWORD(v23[v27 + 2].Ptr) )
          {
            v28 = &v23[v27];
            if ( LOWORD(v23[v27 + 3].Ptr) == wYear && HIDWORD(v28[3].Ptr) == v112[1] )
            {
              v29 = (unsigned __int16 *)&v28[25].Ptr + 2;
              do
              {
                v30 = *(unsigned __int16 *)((char *)v29 + v114 - ((char *)&v28[25].Ptr + 4));
                v31 = *v29 - v30;
                if ( v31 )
                  break;
                ++v29;
              }
              while ( v30 );
              if ( !v31 )
              {
                memcpy_0(v112, &v28[3], (unsigned int)dword_1803AE4D0);
                LOBYTE(v6) = 1;
                break;
              }
            }
          }
        }
        RtlReleaseSRWLockExclusive(v23);
        if ( v6 )
        {
          v32 = &SystemInformation;
          v33 = (__int128 *)v113;
          do
          {
            v32 += 8;
            v34 = *v33;
            v35 = v33[1];
            v33 += 8;
            *(v32 - 8) = v34;
            v36 = *(v33 - 6);
            *(v32 - 7) = v35;
            v37 = *(v33 - 5);
            *(v32 - 6) = v36;
            v38 = *(v33 - 4);
            *(v32 - 5) = v37;
            v39 = *(v33 - 3);
            *(v32 - 4) = v38;
            v40 = *(v33 - 2);
            *(v32 - 3) = v39;
            v41 = *(v33 - 1);
            *(v32 - 2) = v40;
            *(v32 - 1) = v41;
            --v11;
          }
          while ( v11 );
          v42 = v33[1];
          *v32 = *v33;
          v43 = v33[2];
          v32[1] = v42;
          v32[2] = v43;
        }
        else
        {
LABEL_84:
          RtlpCheckDynamicTimeZoneInformation(&SystemInformation, wYear);
          LOWORD(v112[0]) = wYear;
          v69 = &SystemInformation;
          v112[1] = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
          v70 = (__int128 *)v113;
          do
          {
            v70 += 8;
            v71 = *v69;
            v72 = v69[1];
            v69 += 8;
            *(v70 - 8) = v71;
            v73 = *(v69 - 6);
            *(v70 - 7) = v72;
            v74 = *(v69 - 5);
            *(v70 - 6) = v73;
            v75 = *(v69 - 4);
            *(v70 - 5) = v74;
            v76 = *(v69 - 3);
            *(v70 - 4) = v75;
            v77 = *(v69 - 2);
            *(v70 - 3) = v76;
            v78 = *(v69 - 1);
            *(v70 - 2) = v77;
            *(v70 - 1) = v78;
            --v11;
          }
          while ( v11 );
          v79 = v69[1];
          *v70 = *v69;
          v80 = v69[2];
          v70[1] = v79;
          v70[2] = v80;
          StoreTimeZoneCache(2LL, v112);
        }
      }
      v88 = SystemInformation;
      v89 = v99;
      v90 = v100;
      v91 = v101;
      v92 = v102;
      v93 = v103;
      v94 = v104;
      v95 = v105;
      *(_OWORD *)v96 = v106;
      goto LABEL_28;
    }
    return 0;
  }
  BaseSetLastNTError(-1073741811);
  return 0;
}
