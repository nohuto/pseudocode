/*
 * XREFs of ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     GreCreateDIBitmapReal
 *     NtGdiCreateDIBitmapInternal
 *     NtGdiCreateDIBSection
 *     NtGdiCreateSessionMappedDIBSection
 * Callees:
 *     ??$read@E@?$umptr_r@E@@QEBA_NPEAE_K_J@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?vCopy_cmykquad@XEPALOBJ@@QEAAXPEBKKK@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreGetDCDpiScaleValue
 *     memmove
 */

__int64 __fastcall GreCreateDIBitmapReal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        __int64 a11,
        _QWORD *a12)
{
  int v12; // r14d
  __int64 v15; // r8
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // r11d
  unsigned int v19; // r15d
  int v20; // ecx
  unsigned int v21; // r12d
  unsigned int v22; // r13d
  int v23; // eax
  unsigned int v24; // edi
  int v25; // esi
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r13
  char v30; // r12
  unsigned int v31; // esi
  __int64 v32; // rdx
  __int64 v33; // r8
  DC *v34; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  DC *v39; // rdx
  int v40; // ebx
  __int64 v41; // rcx
  __int64 UserAttr; // rax
  __int64 v43; // rax
  __int64 v44; // rbx
  _QWORD *v45; // r15
  int v46; // r12d
  __int64 v47; // rbx
  unsigned int v48; // eax
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rsi
  __int64 v51; // r14
  void *v52; // rax
  __int64 v53; // rbx
  bool v54; // zf
  __int64 v55; // r8
  ULONG v56; // ecx
  __int64 v57; // rcx
  unsigned int *v58; // rax
  const unsigned int *v59; // rsi
  __int64 v60; // r8
  unsigned int v61; // edx
  Gre::Base *v62; // rcx
  char *v63; // rdx
  char v64; // al
  signed __int32 v65; // ecx
  __int64 v66; // rdx
  char v67; // cl
  int v68; // edi
  __int64 v69; // rbx
  int DCDpiScaleValue; // eax
  __int64 v71; // rcx
  float v72; // xmm0_4
  __int64 v73; // rax
  __int64 v74; // rbx
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+28h] [rbp-D8h]
  __int64 v78; // [rsp+30h] [rbp-D0h]
  __int64 v79; // [rsp+38h] [rbp-C8h]
  __int64 v80; // [rsp+38h] [rbp-C8h]
  __int64 v81; // [rsp+40h] [rbp-C0h]
  __int64 v82; // [rsp+40h] [rbp-C0h]
  __int64 v83; // [rsp+48h] [rbp-B8h]
  __int64 v84; // [rsp+50h] [rbp-B0h]
  __int64 v85; // [rsp+60h] [rbp-A0h] BYREF
  char v86; // [rsp+68h] [rbp-98h]
  int v87; // [rsp+6Ch] [rbp-94h]
  __int64 v88; // [rsp+70h] [rbp-90h] BYREF
  int v89; // [rsp+78h] [rbp-88h]
  int v90; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v91; // [rsp+84h] [rbp-7Ch]
  unsigned int v92; // [rsp+88h] [rbp-78h]
  _BYTE v93[12]; // [rsp+8Ch] [rbp-74h] BYREF
  int v94; // [rsp+98h] [rbp-68h]
  int v95; // [rsp+9Ch] [rbp-64h]
  __int64 v96; // [rsp+A0h] [rbp-60h]
  DC *v97; // [rsp+B0h] [rbp-50h] BYREF
  int v98; // [rsp+B8h] [rbp-48h]
  __int64 v99; // [rsp+C0h] [rbp-40h]
  unsigned int v100; // [rsp+C8h] [rbp-38h]
  _OWORD v101[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v102; // [rsp+F0h] [rbp-10h]
  unsigned int v103; // [rsp+F4h] [rbp-Ch]
  void *Src; // [rsp+F8h] [rbp-8h]
  __int64 v105; // [rsp+100h] [rbp+0h]
  _QWORD v106[3]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v107; // [rsp+128h] [rbp+28h]
  _BYTE v108[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v109; // [rsp+150h] [rbp+50h]
  __int64 v110; // [rsp+158h] [rbp+58h]
  __int64 v111; // [rsp+160h] [rbp+60h]
  __int16 v112; // [rsp+168h] [rbp+68h]
  DC *v113[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v114[80]; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v116; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v117; // [rsp+200h] [rbp+100h]

  v117 = a3;
  v116 = a2;
  v12 = a5;
  memset(v93, 0, sizeof(v93));
  v95 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 3 )
    {
      if ( (a10 & 1) == 0 )
      {
        goto LABEL_4;
      }
    }
    else if ( a5 )
    {
LABEL_4:
      EngSetLastError(0x57u);
      return 0LL;
    }
  }
  if ( !a7 && (a10 & 8) != 0 )
  {
    goto LABEL_4;
  }
  if ( !a4 )
  {
    goto LABEL_4;
  }
  if ( a6 < 0x28 )
  {
    goto LABEL_4;
  }
  v15 = *a4;
  v102 = v15;
  if ( a6 < (unsigned int)v15 )
  {
    goto LABEL_4;
  }
  if ( (unsigned int)v15 < 0x28 )
  {
    goto LABEL_4;
  }
  if ( a4[4] - 4 <= 1 )
  {
    goto LABEL_4;
  }
  v16 = a4[1];
  if ( v16 <= 0 )
  {
    goto LABEL_4;
  }
  v17 = a4[2];
  if ( !v17 )
  {
    goto LABEL_4;
  }
  v94 = 0x4000000;
  v91 = v16;
  if ( v17 < 0 )
  {
    v17 = -v17;
    v94 = 67108865;
  }
  v18 = a4[4];
  v19 = 0;
  v20 = *((unsigned __int16 *)a4 + 7);
  v21 = 0;
  v92 = v17;
  v22 = 0;
  v116 = a4[8];
  Src = (char *)a4 + v15;
  v90 = v20;
  v103 = v18;
  if ( v18 )
  {
    if ( v18 == 3 )
    {
      if ( a6 < 0x34 || a5 )
      {
        goto LABEL_4;
      }
      v19 = a4[10];
      v21 = a4[11];
      v24 = 0;
      v22 = a4[12];
      v26 = 2;
      Src = a4 + 10;
      v25 = 512;
      if ( v20 == 16 )
      {
        v90 = 4;
      }
      else
      {
        if ( v20 != 32 )
        {
          goto LABEL_4;
        }
        v90 = 6;
      }
      goto LABEL_58;
    }
    if ( v18 != 10 )
    {
      goto LABEL_4;
    }
    DCOBJ::DCOBJ((DCOBJ *)v113, a1);
    if ( !v113[0] || !(unsigned int)DC::bIsCMYKColor(v113[0]) )
    {
      EngSetLastError(0x57u);
      DCOBJ::~DCOBJ((DCOBJ *)v113);
      return 0LL;
    }
    switch ( v90 )
    {
      case 1:
        v90 = 1;
        v24 = 2;
        break;
      case 4:
        v90 = 2;
        v24 = 16;
        break;
      case 8:
        v90 = 3;
        v24 = 256;
        break;
      case 32:
        v24 = 0;
        v90 = 6;
        v26 = 16;
        v25 = 512;
        goto LABEL_55;
      default:
        EngSetLastError(0x57u);
        if ( v113[0] )
        {
          XDCOBJ::vUnlockFast((XDCOBJ *)v113);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v114);
        return 0LL;
    }
    v26 = 1;
    v25 = 1024;
LABEL_55:
    if ( v27 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v113);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v114);
    goto LABEL_58;
  }
  switch ( v20 )
  {
    case 1:
      v24 = 2;
      v90 = 1;
      v25 = 1024;
      v26 = 1;
      break;
    case 4:
      v25 = 1024;
      v90 = 2;
      v24 = 16;
      v26 = 1;
      break;
    case 8:
      v90 = 3;
      v24 = 256;
      v26 = 1;
      v25 = 1024;
      break;
    default:
      v23 = 0;
      v24 = 0;
      v25 = 512;
      if ( a5 != 1 )
      {
        v23 = a5;
      }
      v12 = v23;
      switch ( v20 )
      {
        case 16:
          v26 = 2;
          v90 = 4;
          v19 = 31744;
          v21 = 992;
          v22 = 31;
          break;
        case 24:
          v90 = 5;
          v26 = 8;
          break;
        case 32:
          v90 = 6;
          v26 = 8;
          break;
        default:
          goto LABEL_4;
      }
      break;
  }
LABEL_58:
  LODWORD(v81) = 1;
  LODWORD(v79) = v25;
  LODWORD(v78) = v22;
  LODWORD(v77) = v21;
  LODWORD(v75) = v19;
  v89 = 0;
  v88 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v88, v26, v24, 0LL, v75, v77, v78, v79, v81) )
  {
LABEL_131:
    PALMEMOBJ::~PALMEMOBJ((__int64)&v88);
    return 0LL;
  }
  v28 = v117;
  v29 = 0LL;
  v30 = a10;
  v106[0] = 0LL;
  v31 = *(_DWORD *)(v117 + 8) - *(_DWORD *)(v117 + 16);
  *(_QWORD *)&v93[4] = *(_QWORD *)v88;
  v85 = 0LL;
  v86 = 0;
  v87 = 0;
  v106[2] = 0LL;
  v107 = 0;
  v105 = 0LL;
  v96 = 0LL;
  if ( (a10 & 2) == 0 )
  {
    if ( !a1 )
    {
      goto LABEL_113;
    }
    XDCOBJ::XDCOBJ((XDCOBJ *)&v97);
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v101);
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      LOBYTE(v33) = 1;
      v34 = (DC *)HmgLockExFastOpt(v99, a1, v33, v100);
    }
    else
    {
      LOBYTE(v32) = 1;
      v34 = (DC *)HmgLockEx(a1, v32, v100);
    }
    v97 = v34;
    if ( v34 )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( !ThreadWin32Thread
        || (v36 = *ThreadWin32Thread) == 0
        || (v37 = *(_QWORD *)(v36 + 40), v54 = v37 == v36 + 40, v38 = v37 - 40, v54) )
      {
        v38 = 0LL;
      }
      v39 = v97;
      if ( *((_WORD *)v97 + 6) == 1 )
      {
        *((_QWORD *)v97 + 271) = v38;
        *((_DWORD *)v97 + 544) = 0xFFFF;
        v39 = v97;
      }
      else if ( *((_QWORD *)v97 + 271) != v38 )
      {
        XDCOBJ::LogUmpdCallbackStatus((__int64)&v97, v38);
        v39 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)v97 + 3);
        v97 = 0LL;
        goto LABEL_99;
      }
      if ( v100 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v39 + 6) + 40LL) & 0x8000) == 0 )
        {
LABEL_77:
          _InterlockedDecrement((volatile signed __int32 *)v39 + 3);
          v39 = 0LL;
          v97 = 0LL;
          goto LABEL_99;
        }
        v40 = *((_DWORD *)v39 + 528);
        if ( v40 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          v39 = v97;
          goto LABEL_77;
        }
      }
      else
      {
        if ( !*((_DWORD *)v39 + 528) )
        {
          goto LABEL_86;
        }
        *((_DWORD *)v39 + 528) = 0;
      }
    }
    else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
    {
      PsGetWin32KFilterSet(v41);
    }
    v39 = v97;
LABEL_86:
    if ( !v39 )
    {
LABEL_112:
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v101);
      goto LABEL_113;
    }
    if ( (*((_DWORD *)v39 + 11) & 2) == 0 )
    {
      if ( !v100 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v97);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v97, UserAttr) )
        {
          v39 = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)v97 + 3);
          v97 = 0LL;
LABEL_99:
          if ( v39 )
          {
            if ( v98 && (*((_DWORD *)v39 + 11) & 2) != 0 )
            {
              if ( !v100 )
              {
                v43 = XDCOBJ::GetUserAttr((__int64)&v97);
                if ( v43 )
                {
                  DC::RestoreAttributes((__int64)v97, v43);
                }
                v39 = v97;
              }
              *((_DWORD *)v39 + 11) &= ~2u;
              v39 = v97;
              v98 = 0;
            }
            a5 = 0;
            v44 = *(_QWORD *)v39;
            if ( IsGlobalsOptimizationFeatureEnabled() )
            {
              HmgDecrementExclusiveReferenceCountExFastOpt(v99, (__int64)v97, v100, (__int64)&a5);
            }
            else
            {
              HmgDecrementExclusiveReferenceCountEx((__int64)v97, v100, (__int64)&a5);
            }
            if ( a5 )
            {
              GrepDeleteDC(v44, 0x2000000LL);
            }
          }
          goto LABEL_112;
        }
        v39 = v97;
      }
      *((_DWORD *)v39 + 11) |= 2u;
      v39 = v97;
      v98 = 1;
    }
    if ( (*((_DWORD *)v39 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v39);
      v39 = v97;
    }
    if ( !v39 )
    {
      goto LABEL_112;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v39 + 6) + 40LL) & 0x8000) != 0 )
    {
      v94 |= 0x40000u;
    }
    goto LABEL_99;
  }
  *(_DWORD *)(v88 + 24) |= 0x8000u;
  v29 = *(_QWORD *)v28;
  v105 = *(_QWORD *)(v28 + 16);
  v96 = a7;
  if ( !v29 )
  {
LABEL_130:
    SURFMEM::~SURFMEM((__int64)&v85);
    goto LABEL_131;
  }
  v109 = 0LL;
  v111 = 0LL;
  v112 = 0;
  *(_QWORD *)(v28 + 16) = 0LL;
  v110 = 0LL;
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)(v28 + 8) = 0LL;
  *(_WORD *)(v28 + 24) = 0;
LABEL_113:
  v45 = a12;
  LODWORD(v84) = a12 != 0LL;
  v46 = v30 & 8;
  LODWORD(v83) = v46 != 0;
  LODWORD(v82) = 1;
  LODWORD(v80) = 0;
  LODWORD(v76) = a8;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)&v85,
                        (__int64)&v90,
                        v29 + v105,
                        v96,
                        v76,
                        a9,
                        a11,
                        v80,
                        v82,
                        v83,
                        v84) )
  {
    goto LABEL_130;
  }
  v47 = v85;
  if ( !*(_WORD *)(v85 + 100) && *(_QWORD *)(v85 + 192) && *(_DWORD *)(v85 + 64) != v31 )
  {
    goto LABEL_130;
  }
  if ( *(_QWORD *)v117 )
  {
    v48 = *(_DWORD *)(v85 + 64);
    if ( v48 > v31 )
    {
      goto LABEL_168;
    }
    umptr_r<unsigned char>::read<unsigned char>(v117, *(void **)(v85 + 72), v48, 0LL);
    v47 = v85;
  }
  if ( v116 && v116 < v24 )
  {
    v24 = v116;
  }
  else if ( !v24 )
  {
    goto LABEL_169;
  }
  v49 = a6 - v102;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v50 = 2LL * v24;
      if ( v50 <= 0xFFFFFFFF && v49 >= v50 )
      {
        v51 = a1;
        DCOBJ::DCOBJ((DCOBJ *)v106, a1);
        if ( !v106[0] )
        {
          DCOBJ::~DCOBJ((DCOBJ *)v106);
          goto LABEL_130;
        }
        v52 = (void *)AllocFreeTmpBuffer(2 * v24);
        v53 = (__int64)v52;
        if ( !v52 )
        {
          EngSetLastError(0xEu);
          v54 = v106[0] == 0LL;
          goto LABEL_134;
        }
        memmove(v52, Src, 2LL * v24);
        DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v116);
        v55 = *((_QWORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)v106) + 16);
        if ( !v55 )
        {
          v55 = *(_QWORD *)(*(_QWORD *)(v106[0] + 48LL) + 1776LL);
        }
        XEPALOBJ::vGetEntriesFrom((__int64)&v88, *(_QWORD *)(v106[0] + 88LL), v55, v53, v24);
        FreeTmpBuffer(v53);
        DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v116);
LABEL_141:
        if ( v106[0] )
        {
          XDCOBJ::vUnlockFast((XDCOBJ *)v106);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v108);
        v47 = v85;
        goto LABEL_170;
      }
      v56 = 87;
LABEL_145:
      EngSetLastError(v56);
      SURFMEM::~SURFMEM((__int64)&v85);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v88);
      return 0LL;
    }
LABEL_169:
    v51 = a1;
LABEL_170:
    v67 = a10;
    goto LABEL_171;
  }
  if ( 4 * (unsigned __int64)v24 > 0xFFFFFFFF || (v57 = 4 * v24, (unsigned int)v49 < (unsigned int)v57) )
  {
LABEL_168:
    EngSetLastError(0x57u);
    goto LABEL_137;
  }
  v58 = (unsigned int *)AllocFreeTmpBuffer(v57);
  v59 = v58;
  if ( !v58 )
  {
    v56 = 14;
    goto LABEL_145;
  }
  memmove(v58, Src, 4LL * v24);
  if ( v103 - 10 <= 2 )
  {
    XEPALOBJ::vCopy_cmykquad((XEPALOBJ *)&v88, v59, v60, v24);
  }
  else
  {
    v61 = *(_DWORD *)(v88 + 28);
    v62 = *(Gre::Base **)(v88 + 112);
    if ( v24 <= v61 || (v24 = *(_DWORD *)(v88 + 28), v61) )
    {
      v63 = (char *)v59 + 1;
      do
      {
        *((_BYTE *)v62 + 3) = 0;
        v62 = (Gre::Base *)((char *)v62 + 4);
        v64 = *(v63 - 1);
        v63 += 4;
        *((_BYTE *)v62 - 2) = v64;
        *((_BYTE *)v62 - 4) = *(v63 - 3);
        *((_BYTE *)v62 - 3) = *(v63 - 4);
        --v24;
      }
      while ( v24 );
    }
    v65 = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals(v62) + 962);
    *(_DWORD *)(v88 + 32) = v65;
    v66 = *(_QWORD *)(v88 + 120);
    if ( v66 != v88 )
    {
      *(_DWORD *)(v66 + 32) = v65;
    }
  }
  FreeTmpBuffer((__int64)v59);
  v67 = a10;
  if ( (a10 & 4) != 0 && v90 == 3 )
  {
    v51 = a1;
    DCOBJ::DCOBJ((DCOBJ *)v106, a1);
    v68 = 0;
    if ( !v106[0] )
    {
LABEL_136:
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v108);
LABEL_137:
      SURFMEM::~SURFMEM((__int64)&v85);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v88);
      return 0LL;
    }
    v69 = *(_QWORD *)(v106[0] + 48LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v116);
    if ( *(_DWORD *)(v69 + 2076) == 3 && (*(_DWORD *)(v69 + 2140) & 0x100) != 0 && (*(_DWORD *)(v69 + 40) & 1) != 0 )
    {
      v68 = 1;
      XEPALOBJ::apalColorSet((XEPALOBJ *)&v88, *(struct PALETTE **)(v69 + 1776));
    }
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v116);
    if ( !v68 )
    {
      v54 = v106[0] == 0LL;
LABEL_134:
      if ( !v54 )
      {
        XDCOBJ::vUnlockFast((XDCOBJ *)v106);
      }
      goto LABEL_136;
    }
    goto LABEL_141;
  }
  v47 = v85;
  v51 = a1;
LABEL_171:
  if ( v45 )
  {
    if ( v46 )
    {
      *v45 = 0LL;
    }
    else
    {
      *v45 = *(_QWORD *)(v47 + 72);
    }
  }
  v86 |= 1u;
  v89 = 1;
  if ( (v67 & 0x10) != 0 )
  {
    DCDpiScaleValue = GreGetDCDpiScaleValue(v51);
    if ( DCDpiScaleValue > 1 )
    {
      LODWORD(v96) = v91 / DCDpiScaleValue;
      v71 = v85;
      v72 = (float)DCDpiScaleValue;
      HIDWORD(v96) = v92 / DCDpiScaleValue;
      v73 = v96;
      *(_DWORD *)(v85 + 116) |= 0x800u;
      *(_QWORD *)(v71 + 668) = v73;
      *(float *)(v71 + 660) = v72;
      *(float *)(v71 + 664) = v72;
    }
    v47 = v85;
  }
  v74 = *(_QWORD *)(v47 + 32);
  SURFMEM::~SURFMEM((__int64)&v85);
  PALMEMOBJ::~PALMEMOBJ((__int64)&v88);
  return v74;
}
