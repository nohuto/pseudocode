/*
 * XREFs of FindPermittedPorts @ 0x1C00664F0
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C01682A0 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     BuildEnumConditions @ 0x1C0065B8C (BuildEnumConditions.c)
 *     GetLocalPortField @ 0x1C00668F8 (GetLocalPortField.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     GetFilterPortRange @ 0x1C00DF3DA (GetFilterPortRange.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     FindClosestMatchingPermitFilter @ 0x1C0172AC8 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0172D0C (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0172E50 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C0172F24 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0172FBC (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C017312C (IsRangeFullyContained.c)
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
  _QWORD *v14; // r15
  unsigned __int16 *v15; // r12
  unsigned int v18; // esi
  unsigned int v19; // r14d
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v23; // r8
  unsigned int v24; // r11d
  int NextFilter; // eax
  __int16 LocalPortField; // ax
  int v27; // r10d
  __int128 v28; // xmm5
  __int128 v29; // xmm6
  unsigned int v30; // r11d
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // r8
  __int16 v34; // ax
  __int64 v35; // rdi
  int v37; // eax
  __int64 v38; // rax
  __int128 *v39; // rax
  __int128 v40; // xmm1
  int ClosestMatchingPermitFilter; // eax
  int v42; // edi
  __int64 v43; // rax
  __int128 *FilterPortRange; // rax
  __int128 v45; // xmm5
  __int128 v46; // xmm7
  int v47; // ecx
  unsigned __int16 v48; // si
  __int128 v49; // xmm5
  __int128 v50; // xmm4
  __int128 v51; // xmm5
  __int128 v52; // xmm5
  char v53; // al
  __int16 v54; // ax
  unsigned __int16 epi16; // si
  unsigned __int16 *v56; // rax
  unsigned int v57; // r8d
  unsigned __int16 v58; // dx
  int v59; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v60; // [rsp+7Ch] [rbp-8Ch]
  char v61; // [rsp+7Eh] [rbp-8Ah] BYREF
  char v62; // [rsp+7Fh] [rbp-89h]
  unsigned int v63; // [rsp+80h] [rbp-88h] BYREF
  __int64 v64; // [rsp+88h] [rbp-80h] BYREF
  __int64 v65; // [rsp+90h] [rbp-78h] BYREF
  void *v66[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v67; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B8h] [rbp-50h]
  __int64 v69; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v70; // [rsp+D0h] [rbp-38h]
  __int128 v71; // [rsp+E0h] [rbp-28h]
  unsigned int v72; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v73; // [rsp+F8h] [rbp-10h]
  __int128 v74; // [rsp+100h] [rbp-8h] BYREF
  _BYTE *v75; // [rsp+110h] [rbp+8h]
  int v76; // [rsp+118h] [rbp+10h]
  __int16 v77; // [rsp+11Ch] [rbp+14h]
  __int128 v78; // [rsp+120h] [rbp+18h]
  __int128 v79; // [rsp+130h] [rbp+28h]
  _DWORD v80[2]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v81; // [rsp+148h] [rbp+40h]
  _DWORD v82[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v83; // [rsp+158h] [rbp+50h]
  __int128 v84; // [rsp+160h] [rbp+58h] BYREF
  __int64 v85; // [rsp+170h] [rbp+68h]
  unsigned __int16 *v86; // [rsp+178h] [rbp+70h]
  __int128 v87; // [rsp+188h] [rbp+80h] BYREF
  __int128 v88; // [rsp+198h] [rbp+90h]
  _BYTE v89[240]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v90[1760]; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int16 v91; // [rsp+A30h] [rbp+928h]

  v14 = v90;
  v15 = a14;
  v85 = a8;
  v65 = a9;
  v18 = 0;
  v73 = a13;
  v19 = 0;
  v60 = a2;
  v72 = 0;
  v69 = 0LL;
  v82[1] = 0;
  v80[1] = 0;
  LOBYTE(v59) = 0;
  v62 = 0;
  v63 = 0;
  v61 = 0;
  LODWORD(v64) = 0;
  v75 = 0LL;
  v76 = 0;
  v77 = 0;
  *(_QWORD *)&v79 = 0LL;
  v86 = a14;
  v74 = 0LL;
  v66[0] = v90;
  v84 = 0LL;
  v78 = 0LL;
  memset(v90, 0, sizeof(v90));
  v91 = __ROR2__(a10, 8);
  WORD4(v78) = v91;
  DWORD2(v79) = v91;
  *a14 = __ROR2__(*a1, 8);
  v81 = a5;
  v80[0] = a6;
  v82[0] = a4;
  v83 = a3;
  if ( v85 && WfpAleMarshalFqbnValue(v85, &v84) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids);
    }
    v18 = 3;
    goto LABEL_26;
  }
  BuildEnumConditions(v60, (__int64)v82, (__int64)v80, a7, (__int64)&v84, v65, a12, 0, 0, 0, 0, 0, (__int64)v89, &v64);
  v76 = -1;
  *(_QWORD *)((char *)&v74 + 4) = 0x200000000LL;
  v75 = v89;
  HIDWORD(v74) = v64;
  LOWORD(v74) = v60;
  v22 = KfdEnumLayer(v60, &v74, &v69, &v63);
  if ( v63 > 0x14 )
  {
    v38 = WfpPoolAllocNonPaged(8LL * v63, 0x57656C41u, (__int64 *)v66);
    v24 = 0;
    if ( !v38 )
    {
      v14 = v66[0];
      v62 = 1;
      goto LABEL_4;
    }
    v22 = v38;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      v14 = v66[0];
      goto LABEL_4;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids);
    v14 = v66[0];
  }
  v24 = 0;
LABEL_4:
  if ( v22 < 0 )
    goto LABEL_22;
  while ( v69 )
  {
    v64 = 0LL;
    v65 = 0LL;
    LOBYTE(v59) = 1;
    NextFilter = KfdGetNextFilter(&v69, &v65, &v64);
    v24 = 0;
    v22 = NextFilter;
    if ( NextFilter < 0 )
      goto LABEL_10;
    if ( v19 < v63 )
      v14[v19++] = v64;
  }
  if ( !(_BYTE)v59 )
    goto LABEL_18;
LABEL_10:
  LOWORD(v59) = 0;
  if ( !v63 )
    goto LABEL_17;
  LocalPortField = GetLocalPortField(v60, v21, v23);
  v28 = v79;
  LOWORD(v64) = LocalPortField;
  v29 = v78;
  while ( 1 )
  {
    v70 = 0LL;
    v71 = 0LL;
    v65 = *(_QWORD *)(v14[v27] + 24LL);
    v30 = *(_DWORD *)(v65 + 28);
    v31 = *(_QWORD *)(v65 + 32);
    v32 = 0LL;
    v33 = v31;
    if ( !v30 )
    {
LABEL_13:
      WORD4(v70) = __ROR2__(*a1, 8);
      v34 = a1[1] + WORD4(v70) - 1;
      LODWORD(v70) = 2;
      v24 = 0;
      LODWORD(v71) = 2;
LABEL_14:
      WORD4(v71) = v34;
      goto LABEL_15;
    }
    while ( 1 )
    {
      v18 = v72;
      if ( *(_WORD *)v33 == (_WORD)v64 )
        break;
      v33 += 24LL;
      v32 = (unsigned int)(v32 + 1);
      if ( (unsigned int)v32 >= v30 )
        goto LABEL_13;
    }
    v24 = 0;
    LODWORD(v70) = 2;
    v33 = 3 * v32;
    WORD4(v70) = 0;
    v37 = *(_DWORD *)(v31 + 24 * v32 + 8);
    LODWORD(v71) = 2;
    WORD4(v71) = 0;
    if ( v37 == 258 )
    {
      v39 = *(__int128 **)(v31 + 8 * v33 + 16);
      v40 = v39[1];
      v70 = *v39;
      v71 = v40;
      goto LABEL_15;
    }
    if ( v37 == 2 )
    {
      v34 = *(_WORD *)(v31 + 8 * v33 + 16);
      WORD4(v70) = v34;
      goto LABEL_14;
    }
LABEL_15:
    if ( *(_DWORD *)(v65 + 40) == 4097 )
    {
      v87 = v70;
      v88 = v71;
      v67 = v29;
      v68 = v28;
      if ( (unsigned __int8)IsIntersectingRange(&v67, &v87, v33) )
        break;
    }
    if ( ++v27 >= v63 )
      goto LABEL_17;
  }
  v67 = v29;
  v68 = v28;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                  (_DWORD)a1,
                                  v60,
                                  (_DWORD)v14,
                                  v63,
                                  (__int64)&v67,
                                  (__int64)&v61,
                                  (__int64)a14);
  v42 = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    LOBYTE(v24) = 0;
    v43 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24LL);
    v65 = v43;
    if ( v61 )
    {
      FilterPortRange = (__int128 *)GetFilterPortRange(&v67, a1, v60, v43);
      v46 = *FilterPortRange;
      v71 = FilterPortRange[1];
      v47 = *(_DWORD *)(v65 + 40);
      if ( v47 == 4097 )
      {
LABEL_65:
        v54 = WORD4(v71);
LABEL_70:
        *a14 = v54 + 1;
        goto LABEL_71;
      }
      if ( v47 != 4098 )
        goto LABEL_80;
      v48 = v60;
      v67 = v29;
      v68 = v45;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               v60,
                               (_DWORD)v14,
                               (unsigned int)&v67,
                               v42,
                               (__int64)&v59) )
      {
        v67 = v29;
        v68 = v49;
        if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                 (_DWORD)a1,
                                 v48,
                                 (_DWORD)v14,
                                 (unsigned int)&v67,
                                 v42,
                                 v19,
                                 (__int64)&v59) )
        {
          v67 = v46;
          v68 = v50;
          v87 = v29;
          v88 = v51;
          if ( !(unsigned __int8)IsRangeFullyContained(&v87, &v67) )
          {
            v67 = v29;
            v68 = v52;
            v53 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((_DWORD)a1, v48, (_DWORD)v14, v19, (__int64)&v67);
            v24 = 0;
            if ( !v53 )
              goto LABEL_65;
          }
LABEL_17:
          v18 = v24;
          goto LABEL_18;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v43 + 40) != 4098 )
        goto LABEL_18;
      epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v67, a1, v60, v43), 4);
      WORD4(v78) = epi16;
      WORD4(v79) = epi16;
      v67 = v78;
      v68 = v79;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               v60,
                               (_DWORD)v14,
                               (unsigned int)&v67,
                               v42,
                               (__int64)&v59) )
      {
        *a14 = epi16;
        goto LABEL_71;
      }
    }
    v54 = v59;
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids, *a1, a1[1]);
  }
LABEL_71:
  v18 = 3;
  if ( *a14 < v91 )
  {
    v56 = v73;
    ++v73[1];
    if ( v56[1] > 2u )
    {
      v18 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids,
          *a1,
          a1[1]);
      }
    }
  }
  v57 = *a14;
  v58 = __ROR2__(*a1, 8);
  if ( (unsigned __int16)v57 < v58 || v57 >= a1[1] + (unsigned int)v58 )
    *a14 = v58;
LABEL_80:
  LOBYTE(v24) = 0;
LABEL_18:
  if ( v19 )
  {
    v35 = v19;
    do
    {
      KfdDerefFilterContext(*v14++);
      --v35;
    }
    while ( v35 );
    v15 = v86;
    LOBYTE(v24) = 0;
  }
LABEL_22:
  if ( v62 != (_BYTE)v24 )
    WfpPoolFree(v66);
  *v73 = v91;
  if ( v22 != -2147483622 && v69 )
    KfdFreeEnumHandle();
  *v15 = __ROR2__(*v15, 8);
LABEL_26:
  if ( *((_QWORD *)&v84 + 1) )
    WfpPoolFree((void **)&v84 + 1);
  return v18;
}
