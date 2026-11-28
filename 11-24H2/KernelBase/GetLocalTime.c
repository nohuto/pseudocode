/*
 * XREFs of GetLocalTime @ 0x18009F6C0
 * Callers:
 *     GetDateFormatEx @ 0x18005CB50 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18005CCA0 (GetTimeFormatEx.c)
 *     GetTimeFormatA @ 0x18009DC70 (GetTimeFormatA.c)
 *     GetTimeFormatW @ 0x1800ED650 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800EE290 (GetDateFormatW.c)
 *     GetDateFormatA @ 0x180101D40 (GetDateFormatA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18009FC90 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     AddTimeZoneRules @ 0x18009FD68 (AddTimeZoneRules.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18009FFE0 (GetDynamicTimeZoneInformationRaw.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800A0750 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER *v1; // r9
  __int16 v2; // di
  int v4; // ecx
  KSYSTEM_TIME *SystemTimeAndBias; // rax
  int v6; // edx
  int v7; // r15d
  __int16 v8; // r14
  __int16 v9; // r13
  __int16 v10; // r12
  __int16 v11; // bx
  signed __int64 v12; // rbx
  __int16 v13; // ax
  __int64 v14; // r8
  __int128 *v15; // rcx
  __int64 v16; // r9
  __int128 *v17; // rdx
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 *v28; // rdx
  __int128 *v29; // rcx
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  _BYTE *v40; // rcx
  __int64 v41; // rdx
  int v42; // [rsp+20h] [rbp-E0h]
  __int64 i; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v44; // [rsp+30h] [rbp-D0h] BYREF
  KSYSTEM_TIME *v45; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v46; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER TimeZoneBiasEffectiveStart; // [rsp+50h] [rbp-B0h] BYREF
  KSYSTEM_TIME TimeZoneBias[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v49; // [rsp+70h] [rbp-90h] BYREF
  _WORD v50[2]; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch]
  __int16 v52; // [rsp+88h] [rbp-78h]
  __int16 v53; // [rsp+8Ah] [rbp-76h]
  __int16 v54; // [rsp+8Ch] [rbp-74h]
  __int16 v55; // [rsp+8Eh] [rbp-72h]
  _DWORD v56[64]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v57; // [rsp+190h] [rbp+90h]
  _BYTE SystemInformation[172]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int16 v59; // [rsp+24Ch] [rbp+14Ch]
  char v60; // [rsp+34Ch] [rbp+24Ch]
  _BYTE v61[448]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v62[432]; // [rsp+510h] [rbp+410h] BYREF

  v2 = 0;
  i = 0LL;
  *(_QWORD *)&TimeZoneBias[0].LowPart = 0LL;
  TimeZoneBiasEffectiveStart.QuadPart = 0LL;
  v4 = *(_DWORD *)(BaseStaticServerData + 2504);
  v46 = 0LL;
  if ( v4 != -1 )
  {
    SystemTimeAndBias = (KSYSTEM_TIME *)MEMORY[0x7FFE0014];
    for ( i = *(_QWORD *)(BaseStaticServerData + 2492);
          HIDWORD(i) != *(_DWORD *)(BaseStaticServerData + 2500);
          i = *(_QWORD *)(BaseStaticServerData + 2492) )
    {
      _mm_pause();
    }
LABEL_8:
    v44 = (unsigned __int64)SystemTimeAndBias - i;
    *(_OWORD *)&TimeZoneBias[0].High2Time = 0LL;
    if ( (__int64)SystemTimeAndBias - i < 0 )
    {
      RtlSetLastWin32Error(0x57u);
    }
    else
    {
      RtlpTimeToTimeFields(&v44, &TimeZoneBias[0].High2Time, &i);
      *(_DWORD *)&lpSystemTime->wYear = TimeZoneBias[0].High2Time;
      lpSystemTime->wDay = TimeZoneBias[1].LowPart;
      lpSystemTime->wDayOfWeek = HIWORD(TimeZoneBias[1].High2Time);
      *(_DWORD *)&lpSystemTime->wHour = *(ULONG *)((char *)&TimeZoneBias[1].LowPart + 2);
      *(_DWORD *)&lpSystemTime->wSecond = *(LONG *)((char *)&TimeZoneBias[1].High1Time + 2);
    }
    return;
  }
  SystemTimeAndBias = RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&i, TimeZoneBias, &TimeZoneBiasEffectiveStart, v1);
  v45 = SystemTimeAndBias;
  if ( !*(_QWORD *)&TimeZoneBias[0].LowPart && !TimeZoneBiasEffectiveStart.QuadPart
    || (__int64)SystemTimeAndBias > *(__int64 *)&TimeZoneBias[0].LowPart
    && (__int64)SystemTimeAndBias < TimeZoneBiasEffectiveStart.QuadPart )
  {
    goto LABEL_8;
  }
  v44 = __PAIR64__(HIDWORD(v45), (unsigned int)SystemTimeAndBias);
  v49 = 0LL;
  if ( __SPAIR64__(HIDWORD(v45), (unsigned int)SystemTimeAndBias) < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    v11 = HIWORD(v46);
    v10 = WORD6(v46);
    v9 = WORD5(v46);
    v8 = WORD1(v46);
    v7 = (unsigned __int16)v46;
    v42 = *(_DWORD *)((char *)&v46 + 6);
  }
  else
  {
    RtlpTimeToTimeFields(&v44, &v49, 0LL);
    v7 = (unsigned __int16)v49;
    v8 = WORD1(v49);
    v9 = WORD4(v49);
    v10 = WORD5(v49);
    v11 = WORD6(v49);
    v42 = DWORD1(v49);
  }
  memset_0(SystemInformation, 0, 0x1B0uLL);
  v51 = v42;
  v55 = 0;
  v44 = 0LL;
  v50[0] = v7;
  v50[1] = v8;
  v52 = v9;
  v53 = v10;
  v54 = v11;
  if ( !(unsigned __int8)RtlpTimeFieldsToTime(v50, &v44) )
  {
    BaseSetLastNTError(-1073741811);
    return;
  }
  v12 = v44;
  memset_0(v61, 0, 0x1B8uLL);
  if ( (unsigned int)GetDynamicTimeZoneInformationRaw(SystemInformation) != -1 )
  {
    GetDynamicTimeZoneInformationCacheForYear(SystemInformation, (unsigned __int16)v7);
    memset_0(v56, 0, 0x108uLL);
    if ( v8 == 1 )
    {
      v13 = v42;
      if ( (_WORD)v42 != 1 )
        goto LABEL_12;
    }
    else
    {
      if ( v8 != 12 )
        goto LABEL_12;
      v13 = v42;
      if ( (_WORD)v42 != 31 )
        goto LABEL_12;
    }
    if ( !v60 && v59 )
    {
      v14 = 3LL;
      v15 = (__int128 *)v62;
      v16 = 3LL;
      v17 = (__int128 *)SystemInformation;
      do
      {
        v15 += 8;
        v18 = *v17;
        v19 = v17[1];
        v17 += 8;
        *(v15 - 8) = v18;
        v20 = *(v17 - 6);
        *(v15 - 7) = v19;
        v21 = *(v17 - 5);
        *(v15 - 6) = v20;
        v22 = *(v17 - 4);
        *(v15 - 5) = v21;
        v23 = *(v17 - 3);
        *(v15 - 4) = v22;
        v24 = *(v17 - 2);
        *(v15 - 3) = v23;
        v25 = *(v17 - 1);
        *(v15 - 2) = v24;
        *(v15 - 1) = v25;
        --v16;
      }
      while ( v16 );
      v26 = v17[1];
      *v15 = *v17;
      v27 = v17[2];
      v28 = (__int128 *)SystemInformation;
      v15[1] = v26;
      v15[2] = v27;
      v29 = (__int128 *)v61;
      do
      {
        v29 += 8;
        v30 = *v28;
        v31 = v28[1];
        v28 += 8;
        *(v29 - 8) = v30;
        v32 = *(v28 - 6);
        *(v29 - 7) = v31;
        v33 = *(v28 - 5);
        *(v29 - 6) = v32;
        v34 = *(v28 - 4);
        *(v29 - 5) = v33;
        v35 = *(v28 - 3);
        *(v29 - 4) = v34;
        v36 = *(v28 - 2);
        *(v29 - 3) = v35;
        v37 = *(v28 - 1);
        *(v29 - 2) = v36;
        *(v29 - 1) = v37;
        --v14;
      }
      while ( v14 );
      v38 = v28[1];
      *v29 = *v28;
      v39 = v28[2];
      v29[1] = v38;
      v29[2] = v39;
      if ( v8 == 1 && v13 == 1 )
      {
        LOWORD(v7) = v7 - 1;
        v40 = v62;
        v41 = (unsigned __int16)v7;
      }
      else
      {
        v40 = v61;
        v41 = (unsigned int)(v7 + 1);
      }
      GetDynamicTimeZoneInformationCacheForYear(v40, v41);
      if ( !(unsigned int)AddTimeZoneRules(v56, v62, (unsigned __int16)v7, 1LL)
        || !(unsigned int)AddTimeZoneRules(v56, v61, (unsigned int)(v7 + 1), 1LL) )
      {
        return;
      }
      goto LABEL_13;
    }
LABEL_12:
    if ( !(unsigned int)AddTimeZoneRules(v56, SystemInformation, (unsigned __int16)v7, 1LL) )
      return;
LABEL_13:
    v6 = v56[0];
    if ( v57 > 0 )
    {
      do
      {
        v6 = v56[4 * v2];
        if ( v12 < *(_QWORD *)&v56[4 * v2 + 2] )
          break;
        ++v2;
      }
      while ( v2 < v57 );
    }
    *(_QWORD *)&TimeZoneBias[0].High2Time = 600000000LL * v6;
    v45 = (KSYSTEM_TIME *)(v12 - *(_QWORD *)&TimeZoneBias[0].High2Time);
    LocalFileTimeToLocalSystemTimeInternal(&v45, lpSystemTime, &TimeZoneBias[0].High2Time);
  }
}
