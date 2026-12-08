/*
 * XREFs of FindPermittedPorts
 * Callers:
 *     InetAcquireWildcardPortUnderLock
 *     WfpAleValidateWildcardPortRange
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     FindClosestMatchingPermitFilter
 *     GetFilterPortRange
 *     GetLocalPortField
 *     IsBlockedByDifferentSublayer
 *     IsBlockedByHigherWeightFilter
 *     IsIntersectingRange
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter
 *     IsRangeFullyContained
 *     memset
 *     WfpAleMarshalFqbnValue
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WPP_SF_
 *     WPP_SF_Dd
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
  __int64 *v14; // r15
  unsigned __int16 *v15; // r12
  unsigned int v18; // esi
  unsigned int v19; // r14d
  int v21; // ebx
  unsigned int v22; // r11d
  int NextFilter; // eax
  __int16 LocalPortField; // ax
  int v25; // r10d
  __int128 v26; // xmm5
  __m128i v27; // xmm6
  unsigned int v28; // r11d
  _WORD *v29; // r9
  __int64 v30; // rax
  _WORD *v31; // r8
  __int16 v32; // ax
  __int64 v33; // rdi
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rax
  __m128i *v38; // rax
  __m128i v39; // xmm1
  unsigned int ClosestMatchingPermitFilter; // eax
  unsigned int v41; // edi
  __int64 v42; // rax
  __m128i *FilterPortRange; // rax
  __int128 v44; // xmm5
  __m128i v45; // xmm7
  int v46; // ecx
  __int16 v47; // si
  __int128 v48; // xmm5
  __int128 v49; // xmm4
  __m128i v50; // xmm5
  __int128 v51; // xmm5
  char v52; // al
  __int16 v53; // ax
  __int16 epi16; // si
  unsigned __int16 *v55; // rax
  unsigned int v56; // r8d
  unsigned __int16 v57; // dx
  __int64 v58; // [rsp+28h] [rbp-E0h]
  int v59; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v60; // [rsp+7Ch] [rbp-8Ch]
  char v61; // [rsp+7Eh] [rbp-8Ah] BYREF
  char v62; // [rsp+7Fh] [rbp-89h]
  unsigned int v63; // [rsp+80h] [rbp-88h] BYREF
  __int64 v64; // [rsp+88h] [rbp-80h] BYREF
  __int64 v65; // [rsp+90h] [rbp-78h] BYREF
  void *v66[2]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v67; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B8h] [rbp-50h]
  __int64 v69; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v70; // [rsp+D0h] [rbp-38h]
  __m128i v71; // [rsp+E0h] [rbp-28h]
  unsigned int v72; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v73; // [rsp+F8h] [rbp-10h]
  __int128 v74; // [rsp+100h] [rbp-8h] BYREF
  _BYTE *v75; // [rsp+110h] [rbp+8h]
  int v76; // [rsp+118h] [rbp+10h]
  __int16 v77; // [rsp+11Ch] [rbp+14h]
  __m128i v78; // [rsp+120h] [rbp+18h]
  __int128 v79; // [rsp+130h] [rbp+28h]
  _DWORD v80[2]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v81; // [rsp+148h] [rbp+40h]
  _DWORD v82[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v83; // [rsp+158h] [rbp+50h]
  __int128 v84; // [rsp+160h] [rbp+58h] BYREF
  __int64 v85; // [rsp+170h] [rbp+68h]
  unsigned __int16 *v86; // [rsp+178h] [rbp+70h]
  __m128i v87; // [rsp+188h] [rbp+80h] BYREF
  __m128i v88; // [rsp+198h] [rbp+90h]
  _BYTE v89[240]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v90[1760]; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int16 v91; // [rsp+A30h] [rbp+928h]

  v14 = (__int64 *)v90;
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
  v78.m128i_i16[4] = v91;
  DWORD2(v79) = v91;
  *a14 = __ROR2__(*a1, 8);
  v81 = a5;
  v80[0] = a6;
  v82[0] = a4;
  v83 = a3;
  if ( v85 && WfpAleMarshalFqbnValue(v85, (unsigned int *)&v84) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids);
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
  v21 = KfdEnumLayer(v60, (__int64)&v74, (__int64)&v69, (__int64)&v63);
  if ( v63 > 0x14 )
  {
    v37 = WfpPoolAllocNonPaged(8LL * v63, 'WelA', v66);
    v22 = 0;
    if ( !v37 )
    {
      v14 = (__int64 *)v66[0];
      v62 = 1;
      goto LABEL_4;
    }
    v21 = v37;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
    {
      v14 = (__int64 *)v66[0];
      goto LABEL_4;
    }
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids);
    v14 = (__int64 *)v66[0];
  }
  v22 = 0;
LABEL_4:
  if ( v21 < 0 )
  {
    goto LABEL_22;
  }
  while ( v69 )
  {
    v64 = 0LL;
    v65 = 0LL;
    LOBYTE(v59) = 1;
    NextFilter = KfdGetNextFilter((__int64)&v69, (__int64)&v65, (__int64)&v64);
    v22 = 0;
    v21 = NextFilter;
    if ( NextFilter < 0 )
    {
      goto LABEL_10;
    }
    if ( v19 < v63 )
    {
      v14[v19++] = v64;
    }
  }
  if ( !(_BYTE)v59 )
  {
    goto LABEL_18;
  }
LABEL_10:
  LOWORD(v59) = 0;
  if ( !v63 )
  {
    goto LABEL_17;
  }
  LocalPortField = GetLocalPortField(v60);
  v26 = v79;
  LOWORD(v64) = LocalPortField;
  v27 = v78;
  while ( 1 )
  {
    v70 = 0LL;
    v71 = 0LL;
    v65 = *(_QWORD *)(v14[v25] + 24);
    v28 = *(_DWORD *)(v65 + 28);
    v29 = *(_WORD **)(v65 + 32);
    v30 = 0LL;
    v31 = v29;
    if ( !v28 )
    {
LABEL_13:
      v70.m128i_i16[4] = __ROR2__(*a1, 8);
      v32 = a1[1] + v70.m128i_i16[4] - 1;
      v70.m128i_i32[0] = 2;
      v22 = 0;
      v71.m128i_i32[0] = 2;
LABEL_14:
      v71.m128i_i16[4] = v32;
      goto LABEL_15;
    }
    while ( 1 )
    {
      v18 = v72;
      if ( *v31 == (_WORD)v64 )
      {
        break;
      }
      v31 += 12;
      v30 = (unsigned int)(v30 + 1);
      if ( (unsigned int)v30 >= v28 )
      {
        goto LABEL_13;
      }
    }
    v22 = 0;
    v70.m128i_i32[0] = 2;
    v35 = 3 * v30;
    v70.m128i_i16[4] = 0;
    v36 = *(_DWORD *)&v29[12 * v30 + 4];
    v71.m128i_i32[0] = 2;
    v71.m128i_i16[4] = 0;
    if ( v36 == 258 )
    {
      v38 = *(__m128i **)&v29[4 * v35 + 8];
      v39 = v38[1];
      v70 = *v38;
      v71 = v39;
      goto LABEL_15;
    }
    if ( v36 == 2 )
    {
      v32 = v29[4 * v35 + 8];
      v70.m128i_i16[4] = v32;
      goto LABEL_14;
    }
LABEL_15:
    if ( *(_DWORD *)(v65 + 40) == 4097 )
    {
      v87 = v70;
      v88 = v71;
      v67 = v27;
      v68 = v26;
      if ( IsIntersectingRange(&v67, (__int64)&v87) )
      {
        break;
      }
    }
    if ( ++v25 >= v63 )
    {
      goto LABEL_17;
    }
  }
  v67 = v27;
  v68 = v26;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter((__int64)a1, v60, (__int64)v14, v63, &v67, &v61, a14);
  v41 = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    LOBYTE(v22) = 0;
    v42 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24);
    v65 = v42;
    if ( v61 )
    {
      FilterPortRange = (__m128i *)GetFilterPortRange(&v67, (__int64)a1, v60, v42);
      v45 = *FilterPortRange;
      v71 = FilterPortRange[1];
      v46 = *(_DWORD *)(v65 + 40);
      if ( v46 == 4097 )
      {
LABEL_65:
        v53 = v71.m128i_i16[4];
LABEL_70:
        *a14 = v53 + 1;
        goto LABEL_71;
      }
      if ( v46 != 4098 )
      {
        goto LABEL_80;
      }
      v47 = v60;
      v67 = v27;
      v68 = v44;
      if ( !IsBlockedByHigherWeightFilter((__int64)a1, v60, (__int64)v14, &v67, v41, &v59) )
      {
        v67 = v27;
        v68 = v48;
        if ( !IsBlockedByDifferentSublayer((__int64)a1, v47, (__int64)v14, &v67, v41, v19, &v59) )
        {
          v67 = v45;
          v68 = v49;
          v87 = v27;
          v88 = v50;
          if ( !IsRangeFullyContained((__int64)&v87, &v67) )
          {
            v67 = v27;
            v68 = v51;
            v52 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((__int64)a1, v47, (__int64)v14, v19, &v67);
            v22 = 0;
            if ( !v52 )
            {
              goto LABEL_65;
            }
          }
LABEL_17:
          v18 = v22;
          goto LABEL_18;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v42 + 40) != 4098 )
      {
        goto LABEL_18;
      }
      epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v67, (__int64)a1, v60, v42), 4);
      v78.m128i_i16[4] = epi16;
      WORD4(v79) = epi16;
      v67 = v78;
      v68 = v79;
      if ( !IsBlockedByHigherWeightFilter((__int64)a1, v60, (__int64)v14, &v67, v41, &v59) )
      {
        *a14 = epi16;
        goto LABEL_71;
      }
    }
    v53 = v59;
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(v58) = a1[1];
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids, *a1, v58);
  }
LABEL_71:
  v18 = 3;
  if ( *a14 < v91 )
  {
    v55 = v73;
    ++v73[1];
    if ( v55[1] > 2u )
    {
      v18 = 1;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        LODWORD(v58) = a1[1];
        WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids, *a1, v58);
      }
    }
  }
  v56 = *a14;
  v57 = __ROR2__(*a1, 8);
  if ( (unsigned __int16)v56 < v57 || v56 >= a1[1] + (unsigned int)v57 )
  {
    *a14 = v57;
  }
LABEL_80:
  LOBYTE(v22) = 0;
LABEL_18:
  if ( v19 )
  {
    v33 = v19;
    do
    {
      KfdDerefFilterContext(*v14++);
      --v33;
    }
    while ( v33 );
    v15 = v86;
    LOBYTE(v22) = 0;
  }
LABEL_22:
  if ( v62 != (_BYTE)v22 )
  {
    WfpPoolFree(v66);
  }
  *v73 = v91;
  if ( v21 != -2147483622 && v69 )
  {
    KfdFreeEnumHandle();
  }
  *v15 = __ROR2__(*v15, 8);
LABEL_26:
  if ( *((_QWORD *)&v84 + 1) )
  {
    WfpPoolFree((void **)&v84 + 1);
  }
  return v18;
}
