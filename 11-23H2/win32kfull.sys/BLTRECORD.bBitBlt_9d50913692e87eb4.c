/*
 * XREFs of ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0KJJ@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?GreRectBlt@@YAHAEAVDCOBJ@@PEAVERECTL@@@Z
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreStretchBltInternal
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 */

__int64 __fastcall BLTRECORD::bBitBlt(BLTRECORD *this, DC **a2, struct DCOBJ *a3, char a4)
{
  ERECTL *v4; // rdi
  int v5; // eax
  int v7; // ecx
  XDCOBJ *v9; // r13
  int v11; // eax
  int v12; // ecx
  __int64 result; // rax
  int v14; // r14d
  const struct _POINTL *v15; // rax
  struct EPOINTL *v16; // rax
  __int64 v17; // rbx
  struct REGION *v18; // rax
  int *v19; // r12
  int v20; // ecx
  int v21; // ecx
  int v22; // edx
  int v23; // r10d
  int v24; // r9d
  int v25; // r8d
  __int64 v26; // r11
  int v27; // eax
  struct ECLIPOBJ *v28; // rdx
  __int64 v29; // rax
  int (*v30)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rbx
  struct SURFACE *v31; // rax
  int v32; // r9d
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // rcx
  char *v36; // r8
  __int32 *v37; // r12
  __int32 v38; // r9d
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  DC *v42; // rdx
  __int64 v43; // rcx
  struct EPOINTL *v44; // rax
  int v45; // r9d
  XDCOBJ *v46; // rcx
  int v47; // edx
  int v48; // r8d
  int v49; // r10d
  __int64 v50; // rcx
  int v51; // r11d
  struct REGION *v52; // rax
  __m128i v53; // xmm1
  int v54; // edx
  int v55; // r8d
  __int64 v56; // r9
  int v57; // r10d
  int v58; // eax
  struct ECLIPOBJ *v59; // rdx
  __int64 v60; // rax
  __int32 v61; // r8d
  __int32 v62; // ecx
  __int32 v63; // edx
  __int32 v64; // eax
  __int32 v65; // eax
  int v66; // r15d
  __int64 v67; // rdi
  BOOL (__stdcall *v68)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rdx
  int (*v72)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rbx
  struct SURFACE *v73; // rax
  __int64 v74; // r11
  __int64 v75; // rcx
  char *v76; // r8
  __int64 v77; // rdx
  bool v78; // zf
  __int64 v79; // rcx
  __int64 v80; // r8
  bool v81; // al
  __int64 v82; // r9
  __int64 v83; // r10
  bool v84; // dl
  bool v85; // al
  __int64 v86; // rcx
  __int64 v87; // rax
  XDCOBJ *v88; // rcx
  struct EPOINTL *v89; // rax
  int v90; // r8d
  int v91; // r11d
  __int32 v92; // r9d
  int v93; // edx
  int v94; // r10d
  __int32 v95; // r10d
  __int64 v96; // rcx
  __int32 v97; // r11d
  __int32 v98; // eax
  __int32 v99; // r8d
  __int32 v100; // eax
  __int32 v101; // eax
  __int32 v102; // eax
  struct SURFACE *v103; // rax
  struct SURFACE *v104; // rax
  char v105; // dl
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // r9
  DC *v109; // rdx
  struct REGION *v110; // r10
  __m128i v111; // xmm1
  int v112; // edx
  __int32 v113; // r8d
  __int64 v114; // r9
  int v115; // r10d
  int v116; // r11d
  __int32 v117; // r13d
  int v118; // edi
  __int32 v119; // eax
  int v120; // eax
  struct ECLIPOBJ *v121; // rdx
  __int64 v122; // rax
  int v123; // eax
  int v124; // eax
  int v125; // r13d
  __int64 v126; // r15
  BOOL (__stdcall *v127)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  __int64 v128; // rax
  __int64 v129; // rcx
  __int64 v130; // rdx
  int (*v131)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v132; // rbx
  int (*v133)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rdi
  struct SURFACE *v134; // rax
  __int64 v135; // r11
  __int64 v136; // rcx
  char *v137; // r8
  __int64 v138; // rdx
  __int64 v139; // rcx
  int v140; // [rsp+60h] [rbp-A0h] BYREF
  int v141; // [rsp+64h] [rbp-9Ch] BYREF
  int v142; // [rsp+68h] [rbp-98h] BYREF
  __int64 v143; // [rsp+70h] [rbp-90h] BYREF
  __m128i v144; // [rsp+78h] [rbp-88h] BYREF
  __m128i v145; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v146[4]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v147; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v148; // [rsp+D8h] [rbp-28h]
  __int64 v149; // [rsp+F0h] [rbp-10h]
  int v150; // [rsp+F8h] [rbp-8h]
  int v151; // [rsp+120h] [rbp+20h]
  __int64 v152; // [rsp+130h] [rbp+30h]
  _BYTE v153[4]; // [rsp+140h] [rbp+40h] BYREF
  __m128i v154; // [rsp+144h] [rbp+44h] BYREF
  __int64 v155; // [rsp+178h] [rbp+78h]
  __int64 v156; // [rsp+190h] [rbp+90h]
  int v157; // [rsp+198h] [rbp+98h]
  int v158; // [rsp+1C0h] [rbp+C0h]
  __int64 v159; // [rsp+1D0h] [rbp+D0h]

  v4 = (BLTRECORD *)((char *)this + 144);
  v143 = (__int64)a3;
  v5 = *((_DWORD *)this + 36);
  v7 = *((_DWORD *)this + 38);
  v9 = a3;
  if ( v5 > v7 )
  {
    *(_DWORD *)v4 = v7;
    *((_DWORD *)v4 + 2) = v5;
  }
  v11 = *((_DWORD *)v4 + 1);
  v12 = *((_DWORD *)v4 + 3);
  if ( v11 > v12 )
  {
    *((_DWORD *)v4 + 1) = v12;
    *((_DWORD *)v4 + 3) = v11;
  }
  result = DC::bTightenRao(*a2);
  if ( (_DWORD)result )
  {
    if ( !*((_QWORD *)*a2 + 62) )
    {
      return 1LL;
    }
    v14 = a4 & 0xD4;
    if ( v14 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)v9 + 496LL) )
      {
        return 1LL;
      }
    }
    if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
    {
      v144 = *(__m128i *)v4;
      v15 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)a2);
      if ( !(unsigned int)ERECTL::bOffsetAdd(v4, v15, 1) )
      {
        goto LABEL_121;
      }
      if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v144);
      }
    }
    else
    {
      if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate((XDCOBJ *)a2, v4);
      }
      v16 = XDCOBJ::eptlOrigin((XDCOBJ *)a2);
      *(_DWORD *)v4 += *(_DWORD *)v16;
      *((_DWORD *)v4 + 2) += *(_DWORD *)v16;
      *((_DWORD *)v4 + 1) += *((_DWORD *)v16 + 1);
      *((_DWORD *)v4 + 3) += *((_DWORD *)v16 + 1);
    }
    v17 = *(_QWORD *)(*((_QWORD *)this + 8) + 48LL);
    if ( !v14 )
    {
      v18 = XDCOBJ::prgnEffRao(a2);
      v151 = 1;
      v148 = 0LL;
      v149 = 0LL;
      v150 = 0;
      v152 = 0LL;
      XCLIPOBJ::vSetup((__int64)v146, (__int64)v18, (__int64)v4, 0LL);
      if ( !ERECTL::bEmpty((ERECTL *)&v147) )
      {
        v19 = (int *)((char *)this + 184);
        if ( *((int *)this + 44) < 0 )
        {
          v20 = *v19;
          *v19 = *((_DWORD *)this + 48);
          *((_DWORD *)this + 48) = v20;
        }
        if ( *((int *)this + 45) < 0 )
        {
          v21 = *((_DWORD *)this + 47);
          *((_DWORD *)this + 47) = *((_DWORD *)this + 49);
          *((_DWORD *)this + 49) = v21;
        }
        if ( !BLTRECORD::pSurfMskOut(this) )
        {
          goto LABEL_28;
        }
        v24 = *v19;
        if ( *v19 >= 0 )
        {
          v25 = *((_DWORD *)this + 47);
          if ( v25 >= 0 )
          {
            v26 = *((_QWORD *)this + 10);
            if ( *(_DWORD *)(v26 + 56) - v24 >= (int)abs32(v22) && *(_DWORD *)(v26 + 60) - v25 >= (int)abs32(v23) )
            {
              *v19 = v24 + v147.m128i_i32[0] - *(_DWORD *)v4;
              *((_DWORD *)this + 47) = v25 + v147.m128i_i32[1] - *((_DWORD *)this + 37);
LABEL_28:
              if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
              {
                v27 = *((_DWORD *)this + 52);
                v28 = (struct ECLIPOBJ *)(unsigned __int8)v27;
                if ( ((gajRop3[BYTE1(v27)] | gajRop3[(unsigned __int8)v27]) & 0xE8) == 0
                  || (v29 = *((_QWORD *)this + 12)) != 0 && (*(_DWORD *)(v29 + 120) & 0x100) == 0 )
                {
                  v144 = v147;
                  XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v28, &v144);
                }
              }
              ++*(_DWORD *)(*((_QWORD *)this + 8) + 92LL);
              v30 = SURFACE::pfnBitBlt(*((SURFACE **)this + 8));
              v31 = BLTRECORD::pSurfMskOut(this);
              v35 = v33 + 24;
              v36 = (char *)v31 + 24;
              if ( !v31 )
              {
                v36 = 0LL;
              }
              if ( !v33 )
              {
                v35 = 0LL;
              }
              return ((__int64 (__fastcall *)(__int64, _QWORD, char *, _BYTE *, _QWORD, ERECTL *, _QWORD, char *, __int64, char *, int))v30)(
                       v35,
                       0LL,
                       v36,
                       v146,
                       0LL,
                       v4,
                       0LL,
                       (char *)this + 184,
                       v34,
                       (char *)this + 200,
                       v32);
            }
          }
        }
LABEL_121:
        EngSetLastError(0x57u);
        return 0LL;
      }
      return 1LL;
    }
    v37 = (__int32 *)((char *)this + 176);
    v38 = *((_DWORD *)this + 44);
    v39 = *((_DWORD *)this + 45);
    if ( v38 >= *((_DWORD *)this + 42) )
    {
      v38 = *((_DWORD *)this + 42);
    }
    *v37 = v38;
    if ( v39 >= *((_DWORD *)this + 43) )
    {
      v39 = *((_DWORD *)this + 43);
    }
    *((_DWORD *)this + 45) = v39;
    if ( *((_DWORD *)this + 42) > v38 )
    {
      v40 = *((_DWORD *)this + 46);
      *((_DWORD *)this + 46) = *((_DWORD *)this + 48);
      *((_DWORD *)this + 48) = v40;
    }
    if ( *((_DWORD *)this + 43) > *((_DWORD *)this + 45) )
    {
      v41 = *((_DWORD *)this + 47);
      *((_DWORD *)this + 47) = *((_DWORD *)this + 49);
      *((_DWORD *)this + 49) = v41;
    }
    v42 = *a2;
    v43 = *(_QWORD *)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 496LL) == *((_QWORD *)*a2 + 62) )
    {
      v44 = XDCOBJ::eptlOrigin(v9);
      *((_DWORD *)this + 42) = *(_DWORD *)v4 - v45 - *(_DWORD *)v44;
      v47 = *((_DWORD *)this + 37) - *((_DWORD *)XDCOBJ::eptlOrigin(v46) + 1) - *((_DWORD *)this + 45);
      v145.m128i_i32[0] = v48 + v49;
      *((_DWORD *)this + 43) = v47;
      v50 = *((_QWORD *)this + 8);
      v145.m128i_i32[1] = v47 + v51;
      v145.m128i_i32[2] = v49 + v48 + *(_DWORD *)(v50 + 56);
      v145.m128i_i32[3] = v51 + v47 + *(_DWORD *)(v50 + 60);
      ERECTL::operator*=(v145.m128i_i32, (XLATEOBJ *)v4);
      v52 = XDCOBJ::prgnEffRao(a2);
      v148 = 0LL;
      v149 = 0LL;
      v150 = 0;
      v151 = 1;
      v152 = 0LL;
      XCLIPOBJ::vSetup((__int64)v146, (__int64)v52, (__int64)&v145, 0LL);
      v53 = v147;
      v145 = v147;
      if ( ERECTL::bEmpty((ERECTL *)&v145) )
      {
        return 1LL;
      }
      if ( BLTRECORD::pSurfMskOut(this) )
      {
        v54 = *((_DWORD *)this + 46);
        if ( v54 < 0 )
        {
          goto LABEL_121;
        }
        v55 = *((_DWORD *)this + 47);
        if ( v55 < 0 )
        {
          goto LABEL_121;
        }
        v56 = *((_QWORD *)this + 10);
        if ( *(_DWORD *)(v56 + 56) - v54 < *((_DWORD *)this + 38) - *(_DWORD *)v4 )
        {
          goto LABEL_121;
        }
        v57 = *((_DWORD *)this + 37);
        if ( *(_DWORD *)(v56 + 60) - v55 < *((_DWORD *)this + 39) - v57 )
        {
          goto LABEL_121;
        }
        *((_DWORD *)this + 46) = v54 + _mm_cvtsi128_si32(v53) - *(_DWORD *)v4;
        *((_DWORD *)this + 47) = v55 + _mm_cvtsi128_si32(_mm_srli_si128(v53, 4)) - v57;
      }
      if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
      {
        v58 = *((_DWORD *)this + 52);
        v59 = (struct ECLIPOBJ *)(unsigned __int8)v58;
        if ( ((gajRop3[BYTE1(v58)] | gajRop3[(unsigned __int8)v58]) & 0xE8) == 0
          || (v60 = *((_QWORD *)this + 12)) != 0 && (*(_DWORD *)(v60 + 120) & 0x100) == 0 )
        {
          v144 = v53;
          XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v59, &v144);
        }
      }
      v61 = v145.m128i_i32[0];
      v62 = v145.m128i_i32[0] - *((_DWORD *)this + 42);
      v63 = v145.m128i_i32[1];
      v64 = v145.m128i_i32[1];
      *v37 = v62;
      v65 = v64 - *((_DWORD *)this + 43);
      *((_DWORD *)this + 45) = v65;
      if ( v62 >= v61 )
      {
        v145.m128i_i32[2] += v62 - v61;
      }
      else
      {
        v145.m128i_i32[0] = v62;
      }
      if ( v65 >= v63 )
      {
        v145.m128i_i32[3] += v65 - v63;
      }
      else
      {
        v145.m128i_i32[1] = v65;
      }
      ++*(_DWORD *)(*((_QWORD *)this + 8) + 92LL);
      v66 = *((_DWORD *)this + 52);
      v67 = *((_QWORD *)this + 8);
      if ( v66 == 52428 )
      {
        if ( (*(_DWORD *)(v67 + 112) & 0x400) != 0 )
        {
          v68 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v17 + 2816);
        }
        else
        {
          v68 = EngCopyBits;
        }
        v69 = *((_QWORD *)this + 9);
        v70 = v67 + 24;
        v71 = v69 + 24;
        if ( !v69 )
        {
          v71 = 0LL;
        }
        if ( !v67 )
        {
          v70 = 0LL;
        }
        return ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, _QWORD, __m128i *, char *))v68)(
                 v70,
                 v71,
                 v146,
                 0LL,
                 &v147,
                 (char *)this + 176);
      }
      else
      {
        v72 = SURFACE::pfnBitBlt(*((SURFACE **)this + 8));
        v73 = BLTRECORD::pSurfMskOut(this);
        v75 = *((_QWORD *)this + 9);
        v76 = (char *)v73 + 24;
        v77 = v75 + 24;
        if ( !v73 )
        {
          v76 = 0LL;
        }
        v78 = v75 == 0;
        v79 = v67 + 24;
        if ( v78 )
        {
          v77 = 0LL;
        }
        if ( !v67 )
        {
          v79 = 0LL;
        }
        return ((__int64 (__fastcall *)(__int64, __int64, char *, _BYTE *, _QWORD, __m128i *, char *, char *, __int64, char *, int))v72)(
                 v79,
                 v77,
                 v76,
                 v146,
                 0LL,
                 &v147,
                 (char *)this + 176,
                 (char *)this + 184,
                 v74,
                 (char *)this + 200,
                 v66);
      }
    }
    else
    {
      v80 = *((unsigned int *)v42 + 9);
      v81 = (v80 & 0x200) != 0 && v17 && (*(_DWORD *)(v17 + 40) & 0x20000) != 0;
      v82 = *((_QWORD *)v42 + 6);
      v83 = *(_QWORD *)(v43 + 48);
      if ( v82 != v83 && !v81 )
      {
        v84 = (v80 & 0x4000) != 0 || (*(_DWORD *)(v43 + 36) & 0x4000) != 0;
        v85 = (*(_DWORD *)(v82 + 40) & 0x8000) != 0 || (*(_DWORD *)(v83 + 40) & 0x8000) != 0;
        if ( !v84 || v85 )
        {
          v103 = XDCOBJ::pSurfaceEff((XDCOBJ *)a2);
          if ( *((_WORD *)v103 + 50) || *((_QWORD *)v103 + 3) )
          {
            v104 = XDCOBJ::pSurfaceEff(v9);
            if ( *((_WORD *)v104 + 50) || *((_QWORD *)v104 + 3) )
            {
              if ( v105
                && (unsigned int)dword_1C035A1B8 > 5
                && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
              {
                v140 = 0;
                v141 = 2;
                v143 = 0x1000000LL;
                v142 = 80812;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  v106,
                  byte_1C0323F9C,
                  v107,
                  v108,
                  (__int64)&v142,
                  (__int64)&v143,
                  (__int64)&v141,
                  (__int64)&v140);
              }
              goto LABEL_121;
            }
          }
        }
        else
        {
          TraceLoggingWriteUnsupportedGdiUsage(23, *(unsigned int *)(v43 + 36), v80, 0LL, 0LL);
        }
      }
      v86 = *((_QWORD *)this + 9);
      v140 = 0;
      v87 = *(_QWORD *)(v86 + 48);
      if ( v87 && v86 == *(_QWORD *)(v87 + 2528) && (*(_DWORD *)(v87 + 40) & 0x20000) != 0 )
      {
        v140 = *(_DWORD *)(v87 + 2564);
      }
      *((_DWORD *)this + 42) = *(_DWORD *)v4 - *(_DWORD *)XDCOBJ::eptlOrigin(v9) - *v37;
      v89 = XDCOBJ::eptlOrigin(v88);
      v92 = v90 + v91;
      v93 = *((_DWORD *)this + 37) - *((_DWORD *)v89 + 1) - *((_DWORD *)this + 45);
      *((_DWORD *)this + 43) = v93;
      v95 = v93 + v94;
      v96 = *((_QWORD *)this + 9);
      v145.m128i_i64[0] = __PAIR64__(v95, v92);
      v97 = v90 + *(_DWORD *)(v96 + 56) + v91;
      v98 = *(_DWORD *)v4;
      v145.m128i_i32[2] = v97;
      v99 = v140 + v93 + *(_DWORD *)(v96 + 60);
      if ( v98 > v92 )
      {
        v92 = v98;
      }
      v100 = *((_DWORD *)v4 + 1);
      v145.m128i_i32[0] = v92;
      if ( v100 > v95 )
      {
        v95 = v100;
      }
      v101 = *((_DWORD *)v4 + 2);
      v145.m128i_i32[1] = v95;
      if ( v101 < v97 )
      {
        v97 = v101;
      }
      v102 = *((_DWORD *)v4 + 3);
      v145.m128i_i32[2] = v97;
      if ( v102 < v99 )
      {
        v99 = v102;
      }
      v145.m128i_i32[3] = v99;
      if ( v97 >= v92 )
      {
        if ( v99 < v95 )
        {
          v95 = v99;
        }
        v145.m128i_i32[1] = v95;
      }
      else
      {
        v145.m128i_i32[0] = v97;
      }
      v109 = *a2;
      if ( *((_QWORD *)*a2 + 146) && (*((_DWORD *)v109 + 10) & 2) != 0 && (unsigned int)DC::bDpiScaledSurface(*a2)
        || *((_QWORD *)v109 + 144) )
      {
        v110 = DC::prgnRao(v109);
      }
      else if ( !*((_QWORD *)v109 + 145)
             || (*((_DWORD *)v109 + 10) & 2) == 0
             || !(unsigned int)DC::bDpiScaledSurface(v109) )
      {
        v110 = (struct REGION *)*((_QWORD *)v109 + 143);
      }
      v155 = 0LL;
      v156 = 0LL;
      v157 = 0;
      v158 = 1;
      v159 = 0LL;
      XCLIPOBJ::vSetup((__int64)v153, (__int64)v110, (__int64)&v145, 0LL);
      v111 = v154;
      v112 = _mm_cvtsi128_si32(v154);
      v145 = v154;
      if ( v112 == _mm_cvtsi128_si32(_mm_srli_si128(v154, 8))
        || v154.m128i_i32[1] == _mm_srli_si128(v154, 8).m128i_i32[1] )
      {
        return 1LL;
      }
      v113 = v154.m128i_i32[1];
      if ( (*((_DWORD *)this + 53) & 0x10000) != 0 )
      {
        v114 = *((_QWORD *)this + 10);
        if ( v114 )
        {
          v115 = *((_DWORD *)this + 46);
          if ( v115 < 0 )
          {
            goto LABEL_121;
          }
          v116 = *((_DWORD *)this + 47);
          if ( v116 < 0 )
          {
            goto LABEL_121;
          }
          v117 = *(_DWORD *)v4;
          if ( *(_DWORD *)(v114 + 56) - v115 < *((_DWORD *)this + 38) - *(_DWORD *)v4 )
          {
            goto LABEL_121;
          }
          v118 = *((_DWORD *)this + 37);
          if ( *(_DWORD *)(v114 + 60) - v116 < *((_DWORD *)this + 39) - v118 )
          {
            goto LABEL_121;
          }
          v119 = v112 - v117;
          v9 = (XDCOBJ *)v143;
          *((_DWORD *)this + 46) = v115 + v119;
          *((_DWORD *)this + 47) = v116 + v113 - v118;
        }
      }
      *v37 = v112 - *((_DWORD *)this + 42);
      *((_DWORD *)this + 45) = v113 - *((_DWORD *)this + 43);
      if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
      {
        v120 = *((_DWORD *)this + 52);
        v121 = (struct ECLIPOBJ *)(unsigned __int8)v120;
        if ( ((gajRop3[BYTE1(v120)] | gajRop3[(unsigned __int8)v120]) & 0xE8) == 0
          || (v122 = *((_QWORD *)this + 12)) != 0 && (*(_DWORD *)(v122 + 120) & 0x100) == 0 )
        {
          v144 = v111;
          XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v121, &v144);
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)v9 + 36LL) & 1) != 0 )
      {
        v123 = *((_DWORD *)this + 42);
        v145.m128i_i32[0] -= v123;
        v145.m128i_i32[2] -= v123;
        v124 = *((_DWORD *)this + 43);
        v145.m128i_i32[1] -= v124;
        v145.m128i_i32[3] -= v124;
      }
      ++*(_DWORD *)(*((_QWORD *)this + 8) + 92LL);
      v125 = *((_DWORD *)this + 52);
      v126 = *((_QWORD *)this + 8);
      if ( v125 == 52428 )
      {
        if ( (*(_DWORD *)(v126 + 112) & 0x400) != 0 )
        {
          v127 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v17 + 2816);
        }
        else
        {
          v127 = EngCopyBits;
        }
        v128 = *((_QWORD *)this + 9);
        v129 = v126 + 24;
        v130 = v128 + 24;
        if ( !v128 )
        {
          v130 = 0LL;
        }
        if ( !v126 )
        {
          v129 = 0LL;
        }
        return ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, _QWORD, __m128i *, char *))v127)(
                 v129,
                 v130,
                 v153,
                 *((_QWORD *)this + 11),
                 &v154,
                 (char *)this + 176);
      }
      else
      {
        v131 = SURFACE::pfnBitBlt(*((SURFACE **)this + 8));
        v132 = *((_QWORD *)this + 11);
        v133 = v131;
        v134 = BLTRECORD::pSurfMskOut(this);
        v136 = *((_QWORD *)this + 9);
        v137 = (char *)v134 + 24;
        v138 = v136 + 24;
        if ( !v134 )
        {
          v137 = 0LL;
        }
        v78 = v136 == 0;
        v139 = v126 + 24;
        if ( v78 )
        {
          v138 = 0LL;
        }
        if ( !v126 )
        {
          v139 = 0LL;
        }
        return ((__int64 (__fastcall *)(__int64, __int64, char *, _BYTE *, __int64, __m128i *, char *, char *, __int64, char *, int))v133)(
                 v139,
                 v138,
                 v137,
                 v153,
                 v132,
                 &v154,
                 (char *)this + 176,
                 (char *)this + 184,
                 v135,
                 (char *)this + 200,
                 v125);
      }
    }
  }
  return result;
}
