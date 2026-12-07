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
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // r8
  __int16 v32; // ax
  __int64 v33; // rdi
  int v35; // eax
  __int64 v36; // rax
  __m128i *v37; // rax
  __m128i v38; // xmm1
  unsigned int ClosestMatchingPermitFilter; // eax
  unsigned int v40; // edi
  __int64 v41; // rax
  __m128i *FilterPortRange; // rax
  __int128 v43; // xmm5
  __m128i v44; // xmm7
  int v45; // ecx
  __int16 v46; // si
  __int128 v47; // xmm5
  __int128 v48; // xmm4
  __m128i v49; // xmm5
  __int128 v50; // xmm5
  char v51; // al
  __int16 v52; // ax
  __int16 epi16; // si
  unsigned __int16 *v54; // rax
  unsigned int v55; // r8d
  unsigned __int16 v56; // dx
  __int64 v57; // [rsp+28h] [rbp-E0h]
  int v58; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v59; // [rsp+7Ch] [rbp-8Ch]
  char v60; // [rsp+7Eh] [rbp-8Ah] BYREF
  char v61; // [rsp+7Fh] [rbp-89h]
  unsigned int v62; // [rsp+80h] [rbp-88h] BYREF
  __int64 v63; // [rsp+88h] [rbp-80h] BYREF
  __int64 v64; // [rsp+90h] [rbp-78h] BYREF
  void *v65[2]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v66; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v67; // [rsp+B8h] [rbp-50h]
  __int64 v68; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v69; // [rsp+D0h] [rbp-38h]
  __m128i v70; // [rsp+E0h] [rbp-28h]
  unsigned int v71; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v72; // [rsp+F8h] [rbp-10h]
  __int128 v73; // [rsp+100h] [rbp-8h] BYREF
  _BYTE *v74; // [rsp+110h] [rbp+8h]
  int v75; // [rsp+118h] [rbp+10h]
  __int16 v76; // [rsp+11Ch] [rbp+14h]
  __m128i v77; // [rsp+120h] [rbp+18h]
  __int128 v78; // [rsp+130h] [rbp+28h]
  _DWORD v79[2]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v80; // [rsp+148h] [rbp+40h]
  _DWORD v81[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v82; // [rsp+158h] [rbp+50h]
  __int128 v83; // [rsp+160h] [rbp+58h] BYREF
  __int64 v84; // [rsp+170h] [rbp+68h]
  unsigned __int16 *v85; // [rsp+178h] [rbp+70h]
  __m128i v86; // [rsp+188h] [rbp+80h] BYREF
  __m128i v87; // [rsp+198h] [rbp+90h]
  _BYTE v88[240]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v89[1760]; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int16 v90; // [rsp+A30h] [rbp+928h]

  v14 = (__int64 *)v89;
  v15 = a14;
  v84 = a8;
  v64 = a9;
  v18 = 0;
  v72 = a13;
  v19 = 0;
  v59 = a2;
  v71 = 0;
  v68 = 0LL;
  v81[1] = 0;
  v79[1] = 0;
  LOBYTE(v58) = 0;
  v61 = 0;
  v62 = 0;
  v60 = 0;
  LODWORD(v63) = 0;
  v74 = 0LL;
  v75 = 0;
  v76 = 0;
  *(_QWORD *)&v78 = 0LL;
  v85 = a14;
  v73 = 0LL;
  v65[0] = v89;
  v83 = 0LL;
  v77 = 0LL;
  memset(v89, 0, sizeof(v89));
  v90 = __ROR2__(a10, 8);
  v77.m128i_i16[4] = v90;
  DWORD2(v78) = v90;
  *a14 = __ROR2__(*a1, 8);
  v80 = a5;
  v79[0] = a6;
  v81[0] = a4;
  v82 = a3;
  if ( v84 && WfpAleMarshalFqbnValue(v84, (unsigned int *)&v83) )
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
  BuildEnumConditions(v59, (__int64)v81, (__int64)v79, a7, (__int64)&v83, v64, a12, 0, 0, 0, 0, 0, (__int64)v88, &v63);
  v75 = -1;
  *(_QWORD *)((char *)&v73 + 4) = 0x200000000LL;
  v74 = v88;
  HIDWORD(v73) = v63;
  LOWORD(v73) = v59;
  v21 = KfdEnumLayer(v59, (__int64)&v73, (__int64)&v68, (__int64)&v62);
  if ( v62 > 0x14 )
  {
    v36 = WfpPoolAllocNonPaged(8LL * v62, 'WelA', v65);
    v22 = 0;
    if ( !v36 )
    {
      v14 = (__int64 *)v65[0];
      v61 = 1;
      goto LABEL_4;
    }
    v21 = v36;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
    {
      v14 = (__int64 *)v65[0];
      goto LABEL_4;
    }
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids);
    v14 = (__int64 *)v65[0];
  }
  v22 = 0;
LABEL_4:
  if ( v21 < 0 )
  {
    goto LABEL_22;
  }
  while ( v68 )
  {
    v63 = 0LL;
    v64 = 0LL;
    LOBYTE(v58) = 1;
    NextFilter = KfdGetNextFilter((__int64)&v68, (__int64)&v64, (__int64)&v63);
    v22 = 0;
    v21 = NextFilter;
    if ( NextFilter < 0 )
    {
      goto LABEL_10;
    }
    if ( v19 < v62 )
    {
      v14[v19++] = v63;
    }
  }
  if ( !(_BYTE)v58 )
  {
    goto LABEL_18;
  }
LABEL_10:
  LOWORD(v58) = 0;
  if ( !v62 )
  {
    goto LABEL_17;
  }
  LocalPortField = GetLocalPortField(v59);
  v26 = v78;
  LOWORD(v63) = LocalPortField;
  v27 = v77;
  while ( 1 )
  {
    v69 = 0LL;
    v70 = 0LL;
    v64 = *(_QWORD *)(v14[v25] + 24);
    v28 = *(_DWORD *)(v64 + 28);
    v29 = *(_QWORD *)(v64 + 32);
    v30 = 0LL;
    v31 = v29;
    if ( !v28 )
    {
LABEL_13:
      v69.m128i_i16[4] = __ROR2__(*a1, 8);
      v32 = a1[1] + v69.m128i_i16[4] - 1;
      v69.m128i_i32[0] = 2;
      v22 = 0;
      v70.m128i_i32[0] = 2;
LABEL_14:
      v70.m128i_i16[4] = v32;
      goto LABEL_15;
    }
    while ( 1 )
    {
      v18 = v71;
      if ( *(_WORD *)v31 == (_WORD)v63 )
      {
        break;
      }
      v31 += 24LL;
      v30 = (unsigned int)(v30 + 1);
      if ( (unsigned int)v30 >= v28 )
      {
        goto LABEL_13;
      }
    }
    v22 = 0;
    v69.m128i_i32[0] = 2;
    v31 = 3 * v30;
    v69.m128i_i16[4] = 0;
    v35 = *(_DWORD *)(v29 + 24 * v30 + 8);
    v70.m128i_i32[0] = 2;
    v70.m128i_i16[4] = 0;
    if ( v35 == 258 )
    {
      v37 = *(__m128i **)(v29 + 8 * v31 + 16);
      v38 = v37[1];
      v69 = *v37;
      v70 = v38;
      goto LABEL_15;
    }
    if ( v35 == 2 )
    {
      v32 = *(_WORD *)(v29 + 8 * v31 + 16);
      v69.m128i_i16[4] = v32;
      goto LABEL_14;
    }
LABEL_15:
    if ( *(_DWORD *)(v64 + 40) == 4097 )
    {
      v86 = v69;
      v87 = v70;
      v66 = v27;
      v67 = v26;
      if ( IsIntersectingRange(&v66, (__int64)&v86, v31) )
      {
        break;
      }
    }
    if ( ++v25 >= v62 )
    {
      goto LABEL_17;
    }
  }
  v66 = v27;
  v67 = v26;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter((__int64)a1, v59, (__int64)v14, v62, &v66, &v60, a14);
  v40 = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    LOBYTE(v22) = 0;
    v41 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24);
    v64 = v41;
    if ( v60 )
    {
      FilterPortRange = (__m128i *)GetFilterPortRange(&v66, (__int64)a1, v59, v41);
      v44 = *FilterPortRange;
      v70 = FilterPortRange[1];
      v45 = *(_DWORD *)(v64 + 40);
      if ( v45 == 4097 )
      {
LABEL_65:
        v52 = v70.m128i_i16[4];
LABEL_70:
        *a14 = v52 + 1;
        goto LABEL_71;
      }
      if ( v45 != 4098 )
      {
        goto LABEL_80;
      }
      v46 = v59;
      v66 = v27;
      v67 = v43;
      if ( !IsBlockedByHigherWeightFilter((__int64)a1, v59, (__int64)v14, &v66, v40, &v58) )
      {
        v66 = v27;
        v67 = v47;
        if ( !IsBlockedByDifferentSublayer((__int64)a1, v46, (__int64)v14, &v66, v40, v19, &v58) )
        {
          v66 = v44;
          v67 = v48;
          v86 = v27;
          v87 = v49;
          if ( !IsRangeFullyContained((__int64)&v86, &v66) )
          {
            v66 = v27;
            v67 = v50;
            v51 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((__int64)a1, v46, (__int64)v14, v19, &v66);
            v22 = 0;
            if ( !v51 )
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
      if ( *(_DWORD *)(v41 + 40) != 4098 )
      {
        goto LABEL_18;
      }
      epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v66, (__int64)a1, v59, v41), 4);
      v77.m128i_i16[4] = epi16;
      WORD4(v78) = epi16;
      v66 = v77;
      v67 = v78;
      if ( !IsBlockedByHigherWeightFilter((__int64)a1, v59, (__int64)v14, &v66, v40, &v58) )
      {
        *a14 = epi16;
        goto LABEL_71;
      }
    }
    v52 = v58;
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(v57) = a1[1];
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids, *a1, v57);
  }
LABEL_71:
  v18 = 3;
  if ( *a14 < v90 )
  {
    v54 = v72;
    ++v72[1];
    if ( v54[1] > 2u )
    {
      v18 = 1;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        LODWORD(v57) = a1[1];
        WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids, *a1, v57);
      }
    }
  }
  v55 = *a14;
  v56 = __ROR2__(*a1, 8);
  if ( (unsigned __int16)v55 < v56 || v55 >= a1[1] + (unsigned int)v56 )
  {
    *a14 = v56;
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
    v15 = v85;
    LOBYTE(v22) = 0;
  }
LABEL_22:
  if ( v61 != (_BYTE)v22 )
  {
    WfpPoolFree(v65);
  }
  *v72 = v90;
  if ( v21 != -2147483622 && v68 )
  {
    KfdFreeEnumHandle();
  }
  *v15 = __ROR2__(*v15, 8);
LABEL_26:
  if ( *((_QWORD *)&v83 + 1) )
  {
    WfpPoolFree((void **)&v83 + 1);
  }
  return v18;
}
