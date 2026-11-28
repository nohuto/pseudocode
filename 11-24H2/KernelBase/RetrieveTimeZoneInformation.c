/*
 * XREFs of RetrieveTimeZoneInformation @ 0x18009F150
 * Callers:
 *     GetTzSpecificTimeBias @ 0x18009E184 (GetTzSpecificTimeBias.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18009E2C0 (TzSpecificLocalTimeToSystemTime.c)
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

__int64 __fastcall RetrieveTimeZoneInformation(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  int v6; // r14d
  int ClientDynamicTimeZoneInformation; // eax
  int v8; // eax
  __int64 v9; // r13
  int v10; // ecx
  __int64 v11; // rdx
  bool v12; // zf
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
  _RTL_SRWLOCK *v23; // rsi
  int v24; // r12d
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  unsigned int i; // r8d
  __int64 v28; // rcx
  _RTL_SRWLOCK *v29; // r9
  unsigned __int16 *v30; // rax
  int v31; // ecx
  int v32; // ebx
  __int128 *v33; // rax
  __int128 *v34; // rcx
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int64 v55; // rax
  __int64 v56; // rax
  unsigned __int16 *v57; // rax
  int v58; // ecx
  int v59; // edx
  unsigned __int16 *v60; // rax
  int v61; // ecx
  int v62; // r8d
  __int128 *v63; // rax
  __int128 *v64; // rcx
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  int Buffer[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 SystemInformation; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v85; // [rsp+40h] [rbp-C0h]
  __int128 v86; // [rsp+50h] [rbp-B0h]
  __int128 v87; // [rsp+60h] [rbp-A0h]
  __m256i v88; // [rsp+70h] [rbp-90h] BYREF
  __int128 v89; // [rsp+90h] [rbp-70h]
  __int128 v90; // [rsp+A0h] [rbp-60h]
  __int128 v91; // [rsp+B0h] [rbp-50h]
  __int128 v92; // [rsp+C0h] [rbp-40h]
  __int64 v93; // [rsp+D0h] [rbp-30h]
  int v94; // [rsp+D8h] [rbp-28h]
  __int16 v95; // [rsp+DCh] [rbp-24h]
  char v96; // [rsp+1DCh] [rbp+DCh]
  _DWORD v97[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v98[172]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v99[268]; // [rsp+294h] [rbp+194h] BYREF
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+3A0h] [rbp+2A0h] BYREF

  memset_0(&SystemInformation, 0, 0x1B0uLL);
  if ( a2 )
  {
    TZItoRTL_TZI(a2, a3);
    memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
    if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
      return 1LL;
    DTZItoRTL_DTZI(&pTimeZoneInformation, &SystemInformation);
    if ( *(_DWORD *)a3 != (_DWORD)SystemInformation )
      return 1LL;
    v55 = *(_QWORD *)(a3 + 68) - *(__int64 *)((char *)v88.m256i_i64 + 4);
    if ( !v55 )
      v55 = *(_QWORD *)(a3 + 76) - *(__int64 *)((char *)&v88.m256i_i64[1] + 4);
    if ( v55 )
      return 1LL;
    v56 = *(_QWORD *)(a3 + 152) - *((_QWORD *)&v92 + 1);
    if ( !v56 )
      v56 = *(_QWORD *)(a3 + 160) - v93;
    if ( v56 || *(_DWORD *)(a3 + 84) != v88.m256i_i32[5] || *(_DWORD *)(a3 + 168) != v94 )
      return 1LL;
    v57 = (unsigned __int16 *)(a3 + 4);
    do
    {
      v58 = *(unsigned __int16 *)((char *)&SystemInformation + (_QWORD)v57 - a3);
      v59 = *v57 - v58;
      if ( v59 )
        break;
      ++v57;
    }
    while ( v58 );
    if ( v59 )
      return 1LL;
    v60 = (unsigned __int16 *)(a3 + 88);
    do
    {
      v61 = *(unsigned __int16 *)((char *)&v88.m256i_u16[-32] + (_QWORD)v60 - a3);
      v62 = *v60 - v61;
      if ( v62 )
        break;
      ++v60;
    }
    while ( v61 );
    if ( v62 )
      return 1LL;
    GetDynamicTimeZoneInformationCacheForYear(&SystemInformation, a1);
    v75 = v85;
    *(_OWORD *)a3 = SystemInformation;
    v76 = v86;
    *(_OWORD *)(a3 + 16) = v75;
    v77 = v87;
    *(_OWORD *)(a3 + 32) = v76;
    v78 = *(_OWORD *)v88.m256i_i8;
    *(_OWORD *)(a3 + 48) = v77;
    v79 = *(_OWORD *)&v88.m256i_u64[2];
    *(_OWORD *)(a3 + 64) = v78;
    v80 = v89;
    *(_OWORD *)(a3 + 80) = v79;
    v81 = v91;
    *(_OWORD *)(a3 + 96) = v80;
    *(_OWORD *)(a3 + 112) = v90;
    v82 = v92;
    *(_OWORD *)(a3 + 128) = v81;
    *(_OWORD *)(a3 + 144) = v82;
LABEL_28:
    *(_QWORD *)(a3 + 160) = v93;
    *(_DWORD *)(a3 + 168) = v94;
    return 1LL;
  }
  v6 = 0;
  Buffer[0] = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v8 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, &SystemInformation, 0x1B0u, 0LL);
    if ( v8 < 0 )
    {
      BaseSetLastNTError(v8);
      return 0LL;
    }
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, Buffer, 4u);
    ClientDynamicTimeZoneInformation = Buffer[0];
  }
  else
  {
    ClientDynamicTimeZoneInformation = GetClientDynamicTimeZoneInformation(&SystemInformation);
    Buffer[0] = ClientDynamicTimeZoneInformation;
  }
  if ( ClientDynamicTimeZoneInformation != -1 )
  {
    memset((char *)v97 + 2, 0, 6);
    if ( !v96 && v95 )
    {
      v9 = 3LL;
      v10 = *(_DWORD *)(BaseStaticServerData + 2504);
      v11 = 3LL;
      LOWORD(v97[0]) = a1;
      v12 = v10 == -1;
      p_SystemInformation = &SystemInformation;
      v97[1] = !v12;
      v14 = (__int128 *)v98;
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
        --v11;
      }
      while ( v11 );
      v23 = qword_1803AE4C0;
      v24 = 0;
      v25 = p_SystemInformation[1];
      *v14 = *p_SystemInformation;
      v26 = p_SystemInformation[2];
      v14[1] = v25;
      v14[2] = v26;
      if ( !v23 )
        goto LABEL_49;
      RtlAcquireSRWLockExclusive(v23);
      for ( i = 0; i < dword_1803AE4CC; ++i )
      {
        v28 = 56LL * i;
        if ( HIDWORD(v23[v28 + 2].Ptr) )
        {
          v29 = &v23[v28];
          if ( LOWORD(v23[v28 + 3].Ptr) == a1 && HIDWORD(v29[3].Ptr) == v97[1] )
          {
            v30 = (unsigned __int16 *)&v29[25].Ptr + 2;
            do
            {
              v31 = *(unsigned __int16 *)((char *)v30 + v99 - ((char *)&v29[25].Ptr + 4));
              v32 = *v30 - v31;
              if ( v32 )
                break;
              ++v30;
            }
            while ( v31 );
            if ( !v32 )
            {
              memcpy_0(v97, &v29[3], (unsigned int)dword_1803AE4D0);
              LOBYTE(v24) = 1;
              break;
            }
          }
        }
      }
      RtlReleaseSRWLockExclusive(v23);
      if ( v24 )
      {
        v33 = &SystemInformation;
        v34 = (__int128 *)v98;
        do
        {
          v33 += 8;
          v35 = *v34;
          v36 = v34[1];
          v34 += 8;
          *(v33 - 8) = v35;
          v37 = *(v34 - 6);
          *(v33 - 7) = v36;
          v38 = *(v34 - 5);
          *(v33 - 6) = v37;
          v39 = *(v34 - 4);
          *(v33 - 5) = v38;
          v40 = *(v34 - 3);
          *(v33 - 4) = v39;
          v41 = *(v34 - 2);
          *(v33 - 3) = v40;
          v42 = *(v34 - 1);
          *(v33 - 2) = v41;
          *(v33 - 1) = v42;
          --v9;
        }
        while ( v9 );
        v43 = v34[1];
        *v33 = *v34;
        v44 = v34[2];
        v33[1] = v43;
        v33[2] = v44;
      }
      else
      {
LABEL_49:
        RtlpCheckDynamicTimeZoneInformation(&SystemInformation, a1);
        LOWORD(v97[0]) = a1;
        v63 = (__int128 *)v98;
        LOBYTE(v6) = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
        v64 = &SystemInformation;
        v97[1] = v6;
        do
        {
          v63 += 8;
          v65 = *v64;
          v66 = v64[1];
          v64 += 8;
          *(v63 - 8) = v65;
          v67 = *(v64 - 6);
          *(v63 - 7) = v66;
          v68 = *(v64 - 5);
          *(v63 - 6) = v67;
          v69 = *(v64 - 4);
          *(v63 - 5) = v68;
          v70 = *(v64 - 3);
          *(v63 - 4) = v69;
          v71 = *(v64 - 2);
          *(v63 - 3) = v70;
          v72 = *(v64 - 1);
          *(v63 - 2) = v71;
          *(v63 - 1) = v72;
          --v9;
        }
        while ( v9 );
        v73 = v64[1];
        *v63 = *v64;
        v74 = v64[2];
        v63[1] = v73;
        v63[2] = v74;
        StoreTimeZoneCache(2LL, v97);
      }
    }
    v45 = v85;
    *(_OWORD *)a3 = SystemInformation;
    v46 = v86;
    *(_OWORD *)(a3 + 16) = v45;
    v47 = v87;
    *(_OWORD *)(a3 + 32) = v46;
    v48 = *(_OWORD *)v88.m256i_i8;
    *(_OWORD *)(a3 + 48) = v47;
    v49 = *(_OWORD *)&v88.m256i_u64[2];
    *(_OWORD *)(a3 + 64) = v48;
    v50 = v89;
    *(_OWORD *)(a3 + 80) = v49;
    v51 = v90;
    *(_OWORD *)(a3 + 96) = v50;
    v52 = v91;
    *(_OWORD *)(a3 + 112) = v51;
    v53 = v92;
    *(_OWORD *)(a3 + 128) = v52;
    *(_OWORD *)(a3 + 144) = v53;
    goto LABEL_28;
  }
  return 0LL;
}
