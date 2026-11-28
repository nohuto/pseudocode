/*
 * XREFs of FindPermittedPorts @ 0x1C005CBD0
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C008F2C0 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     GetFilterPortRange @ 0x1C00609B4 (GetFilterPortRange.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     FindClosestMatchingPermitFilter @ 0x1C0163800 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0163A44 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0163B88 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C0163C5C (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0163CF4 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C0163E54 (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14)
{
  _QWORD *v14; // r14
  unsigned int v17; // esi
  unsigned int v18; // r13d
  __int64 v20; // rax
  int NextFilter; // edi
  char v22; // bl
  unsigned int v23; // edi
  _QWORD *v24; // rax
  __int128 v25; // xmm6
  __int64 v26; // rbx
  __int128 *FilterPortRange; // rax
  __int128 v28; // xmm5
  __int128 v29; // xmm0
  __int128 v30; // xmm5
  int ClosestMatchingPermitFilter; // eax
  int v32; // ebx
  unsigned __int16 *v33; // rax
  unsigned int v34; // r8d
  unsigned __int16 v35; // dx
  __int64 v36; // rbx
  __int64 v38; // rdi
  __int128 *v39; // rax
  __int128 v40; // xmm5
  __int128 v41; // xmm4
  __int128 v42; // xmm7
  int v43; // eax
  __int16 v44; // ax
  unsigned __int16 v45; // di
  __int128 v46; // xmm5
  __int128 v47; // xmm4
  __int128 v48; // xmm5
  __int128 v49; // xmm5
  unsigned __int16 epi16; // di
  int v51; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v52; // [rsp+7Ch] [rbp-8Ch]
  int v53; // [rsp+80h] [rbp-88h] BYREF
  char v54; // [rsp+84h] [rbp-84h] BYREF
  char v55; // [rsp+85h] [rbp-83h]
  unsigned int v56; // [rsp+88h] [rbp-80h] BYREF
  __int64 v57; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v58[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v59; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v60; // [rsp+B8h] [rbp-50h]
  __int64 v61; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v63; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v64; // [rsp+E8h] [rbp-20h]
  unsigned __int16 *v65; // [rsp+F8h] [rbp-10h]
  __int128 v66; // [rsp+100h] [rbp-8h] BYREF
  _BYTE *v67; // [rsp+110h] [rbp+8h]
  int v68; // [rsp+118h] [rbp+10h]
  __int16 v69; // [rsp+11Ch] [rbp+14h]
  _DWORD v70[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v71; // [rsp+128h] [rbp+20h]
  _DWORD v72[2]; // [rsp+130h] [rbp+28h] BYREF
  __int64 v73; // [rsp+138h] [rbp+30h]
  __int128 v74; // [rsp+140h] [rbp+38h] BYREF
  __int128 v75; // [rsp+158h] [rbp+50h] BYREF
  __int128 v76; // [rsp+168h] [rbp+60h]
  _BYTE v77[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v78[240]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v79[1760]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int16 v80; // [rsp+A20h] [rbp+918h]

  v14 = v79;
  v57 = a8;
  v62 = a9;
  v17 = 0;
  v65 = a13;
  v18 = 0;
  v52 = a2;
  v61 = 0LL;
  v72[1] = 0;
  v70[1] = 0;
  v55 = 0;
  v56 = 0;
  v54 = 0;
  v53 = 0;
  v67 = 0LL;
  v68 = 0;
  v69 = 0;
  *(_QWORD *)&v64 = 0LL;
  v66 = 0LL;
  v58[0] = v79;
  v74 = 0LL;
  v63 = 0LL;
  memset(v79, 0, sizeof(v79));
  v80 = __ROR2__(a10, 8);
  WORD4(v63) = v80;
  DWORD2(v64) = v80;
  *a14 = __ROR2__(*a1, 8);
  v71 = a5;
  v70[0] = a6;
  v73 = a3;
  v72[0] = a4;
  if ( v57 && WfpAleMarshalFqbnValue(v57, &v74) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_58814371c48b38770a2e251bc32bb49d_Traceguids);
    }
    v17 = 3;
    goto LABEL_52;
  }
  BuildEnumConditions(
    v52,
    (unsigned int)v72,
    (unsigned int)v70,
    a7,
    (__int64)&v74,
    v62,
    a12,
    0,
    0,
    0,
    0,
    0,
    (__int64)v78,
    (__int64)&v53);
  v68 = -1;
  v67 = v78;
  LOWORD(v66) = v52;
  *(_QWORD *)((char *)&v66 + 4) = 0x200000000LL;
  HIDWORD(v66) = v53;
  v53 = KfdEnumLayer(v52, &v66, &v61, &v56);
  if ( v56 > 0x14 )
  {
    v20 = WfpPoolAllocNonPaged(8LL * v56, 1466264641LL, v58);
    if ( v20 )
    {
      v53 = v20;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_58814371c48b38770a2e251bc32bb49d_Traceguids);
      }
    }
    else
    {
      v55 = 1;
    }
    v14 = (_QWORD *)v58[0];
  }
  NextFilter = v53;
  v22 = 0;
  if ( v53 >= 0 )
  {
    while ( v61 )
    {
      v22 = 1;
      v57 = 0LL;
      v62 = 0LL;
      NextFilter = KfdGetNextFilter(&v61, &v62, &v57);
      v53 = NextFilter;
      if ( NextFilter < 0 )
        goto LABEL_23;
      if ( v18 < v56 )
        v14[v18++] = v57;
    }
    if ( !v22 )
      goto LABEL_42;
LABEL_23:
    v23 = 0;
    LOWORD(v51) = 0;
    if ( v56 )
    {
      v24 = v14;
      v25 = v63;
      v57 = (__int64)v14;
      while ( 1 )
      {
        v26 = *(_QWORD *)(*v24 + 24LL);
        FilterPortRange = (__int128 *)GetFilterPortRange(v77, a1, v52, v26);
        v29 = FilterPortRange[1];
        if ( *(_DWORD *)(v26 + 40) == 4097 )
        {
          v75 = *FilterPortRange;
          v76 = v29;
          v59 = v25;
          v60 = v28;
          if ( (unsigned __int8)IsIntersectingRange(&v59, &v75) )
            break;
        }
        ++v23;
        v24 = (_QWORD *)(v57 + 8);
        v57 += 8LL;
        if ( v23 >= v18 )
          goto LABEL_56;
      }
      v59 = v25;
      v60 = v30;
      ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                      (_DWORD)a1,
                                      v52,
                                      (_DWORD)v14,
                                      v18,
                                      (__int64)&v59,
                                      (__int64)&v54,
                                      (__int64)a14);
      v32 = ClosestMatchingPermitFilter;
      if ( ClosestMatchingPermitFilter == -1 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_58814371c48b38770a2e251bc32bb49d_Traceguids,
            *a1,
            a1[1]);
        }
        goto LABEL_32;
      }
      v38 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24LL);
      if ( v54 )
      {
        v39 = (__int128 *)GetFilterPortRange(v77, a1, v52, v38);
        v41 = v39[1];
        v42 = *v39;
        v43 = *(_DWORD *)(v38 + 40);
        v76 = v41;
        if ( v43 == 4097 )
          goto LABEL_59;
        if ( v43 == 4098 )
        {
          v45 = v52;
          v59 = v25;
          v60 = v40;
          if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                                  (_DWORD)a1,
                                  v52,
                                  (_DWORD)v14,
                                  (unsigned int)&v59,
                                  v32,
                                  (__int64)&v51)
            || (v59 = v25,
                v60 = v46,
                (unsigned __int8)IsBlockedByDifferentSublayer(
                                   (_DWORD)a1,
                                   v45,
                                   (_DWORD)v14,
                                   (unsigned int)&v59,
                                   v32,
                                   v18,
                                   (__int64)&v51)) )
          {
            v44 = v51;
            goto LABEL_60;
          }
          v59 = v42;
          v60 = v47;
          v63 = v25;
          v64 = v48;
          if ( !(unsigned __int8)IsRangeFullyContained(&v63, &v59) )
          {
            v59 = v25;
            v60 = v49;
            if ( !(unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                     (_DWORD)a1,
                                     v45,
                                     (_DWORD)v14,
                                     v18,
                                     (__int64)&v59) )
            {
LABEL_59:
              v44 = WORD4(v76);
LABEL_60:
              *a14 = v44 + 1;
LABEL_32:
              v17 = 3;
              if ( *a14 < v80 )
              {
                v33 = v65;
                ++v65[1];
                if ( v33[1] > 2u )
                {
                  v17 = 1;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                  {
                    WPP_SF_dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      13LL,
                      &WPP_58814371c48b38770a2e251bc32bb49d_Traceguids,
                      *a1,
                      a1[1]);
                  }
                }
              }
              v34 = *a14;
              v35 = __ROR2__(*a1, 8);
              if ( (unsigned __int16)v34 < v35 || v34 >= v35 + (unsigned int)a1[1] )
                *a14 = v35;
              goto LABEL_41;
            }
          }
LABEL_65:
          NextFilter = v53;
LABEL_42:
          if ( v18 )
          {
            v36 = v18;
            do
            {
              KfdDerefFilterContext(*v14++);
              --v36;
            }
            while ( v36 );
            NextFilter = v53;
          }
          goto LABEL_46;
        }
      }
      else if ( *(_DWORD *)(v38 + 40) == 4098 )
      {
        epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(v77, a1, v52, v38), 4);
        WORD4(v63) = epi16;
        WORD4(v64) = epi16;
        v59 = v63;
        v60 = v64;
        if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                                (_DWORD)a1,
                                v52,
                                (_DWORD)v14,
                                (unsigned int)&v59,
                                v32,
                                (__int64)&v51) )
          *a14 = v51 + 1;
        else
          *a14 = epi16;
        goto LABEL_32;
      }
LABEL_41:
      NextFilter = v53;
      goto LABEL_42;
    }
LABEL_56:
    v17 = 0;
    goto LABEL_65;
  }
LABEL_46:
  if ( v55 )
    WfpPoolFree(v58);
  *v65 = v80;
  if ( NextFilter != -2147483622 && v61 )
    KfdFreeEnumHandle();
  *a14 = __ROR2__(*a14, 8);
LABEL_52:
  if ( *((_QWORD *)&v74 + 1) )
    WfpPoolFree((char *)&v74 + 8);
  return v17;
}
