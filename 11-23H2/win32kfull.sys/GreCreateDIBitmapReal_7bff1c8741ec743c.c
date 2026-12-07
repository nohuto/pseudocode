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
  int v19; // r15d
  int v20; // ecx
  int v21; // r12d
  int v22; // r13d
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
  __int64 UserAttr; // rax
  __int64 v42; // rax
  __int64 v43; // rbx
  _QWORD *v44; // r15
  int v45; // r12d
  __int64 v46; // rbx
  unsigned int v47; // eax
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rsi
  HDC v50; // r14
  void *v51; // rax
  __int64 v52; // rbx
  bool v53; // zf
  __int64 v54; // r8
  ULONG v55; // ecx
  __int64 v56; // rcx
  unsigned int *v57; // rax
  const unsigned int *v58; // rsi
  __int64 v59; // r8
  unsigned int v60; // edx
  Gre::Base *v61; // rcx
  char *v62; // rdx
  char v63; // al
  signed __int32 v64; // ecx
  __int64 v65; // rdx
  char v66; // cl
  int v67; // edi
  __int64 v68; // rbx
  int DCDpiScaleValue; // eax
  __int64 v70; // rcx
  float v71; // xmm0_4
  __int64 v72; // rax
  __int64 v73; // rbx
  __int64 v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+28h] [rbp-D8h]
  __int64 v77; // [rsp+30h] [rbp-D0h]
  __int64 v78; // [rsp+38h] [rbp-C8h]
  __int64 v79; // [rsp+38h] [rbp-C8h]
  __int64 v80; // [rsp+40h] [rbp-C0h]
  __int64 v81; // [rsp+40h] [rbp-C0h]
  __int64 v82; // [rsp+48h] [rbp-B8h]
  __int64 v83; // [rsp+50h] [rbp-B0h]
  __int64 v84; // [rsp+60h] [rbp-A0h] BYREF
  char v85; // [rsp+68h] [rbp-98h]
  int v86; // [rsp+6Ch] [rbp-94h]
  __int64 v87; // [rsp+70h] [rbp-90h] BYREF
  int v88; // [rsp+78h] [rbp-88h]
  int v89; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v90; // [rsp+84h] [rbp-7Ch]
  unsigned int v91; // [rsp+88h] [rbp-78h]
  _BYTE v92[12]; // [rsp+8Ch] [rbp-74h] BYREF
  int v93; // [rsp+98h] [rbp-68h]
  int v94; // [rsp+9Ch] [rbp-64h]
  __int64 v95; // [rsp+A0h] [rbp-60h]
  DC *v96; // [rsp+B0h] [rbp-50h] BYREF
  int v97; // [rsp+B8h] [rbp-48h]
  __int64 v98; // [rsp+C0h] [rbp-40h]
  unsigned int v99; // [rsp+C8h] [rbp-38h]
  _OWORD v100[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v101; // [rsp+F0h] [rbp-10h]
  unsigned int v102; // [rsp+F4h] [rbp-Ch]
  void *Src; // [rsp+F8h] [rbp-8h]
  __int64 v104; // [rsp+100h] [rbp+0h]
  _QWORD v105[3]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v106; // [rsp+128h] [rbp+28h]
  _BYTE v107[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v108; // [rsp+150h] [rbp+50h]
  __int64 v109; // [rsp+158h] [rbp+58h]
  __int64 v110; // [rsp+160h] [rbp+60h]
  __int16 v111; // [rsp+168h] [rbp+68h]
  DC *v112[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v113[80]; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v115; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v116; // [rsp+200h] [rbp+100h]

  v116 = a3;
  v115 = a2;
  v12 = a5;
  memset(v92, 0, sizeof(v92));
  v94 = 0;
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
  v101 = v15;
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
  v93 = 0x4000000;
  v90 = v16;
  if ( v17 < 0 )
  {
    v17 = -v17;
    v93 = 67108865;
  }
  v18 = a4[4];
  v19 = 0;
  v20 = *((unsigned __int16 *)a4 + 7);
  v21 = 0;
  v91 = v17;
  v22 = 0;
  v115 = a4[8];
  Src = (char *)a4 + v15;
  v89 = v20;
  v102 = v18;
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
        v89 = 4;
      }
      else
      {
        if ( v20 != 32 )
        {
          goto LABEL_4;
        }
        v89 = 6;
      }
      goto LABEL_58;
    }
    if ( v18 != 10 )
    {
      goto LABEL_4;
    }
    DCOBJ::DCOBJ((DCOBJ *)v112, a1);
    if ( !v112[0] || !(unsigned int)DC::bIsCMYKColor(v112[0]) )
    {
      EngSetLastError(0x57u);
      DCOBJ::~DCOBJ((DCOBJ *)v112);
      return 0LL;
    }
    switch ( v89 )
    {
      case 1:
        v89 = 1;
        v24 = 2;
        break;
      case 4:
        v89 = 2;
        v24 = 16;
        break;
      case 8:
        v89 = 3;
        v24 = 256;
        break;
      case 32:
        v24 = 0;
        v89 = 6;
        v26 = 16;
        v25 = 512;
        goto LABEL_55;
      default:
        EngSetLastError(0x57u);
        if ( v112[0] )
        {
          XDCOBJ::vUnlockFast((XDCOBJ *)v112);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v113);
        return 0LL;
    }
    v26 = 1;
    v25 = 1024;
LABEL_55:
    if ( v27 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v112);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v113);
    goto LABEL_58;
  }
  switch ( v20 )
  {
    case 1:
      v24 = 2;
      v89 = 1;
      v25 = 1024;
      v26 = 1;
      break;
    case 4:
      v25 = 1024;
      v89 = 2;
      v24 = 16;
      v26 = 1;
      break;
    case 8:
      v89 = 3;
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
          v89 = 4;
          v19 = 31744;
          v21 = 992;
          v22 = 31;
          break;
        case 24:
          v89 = 5;
          v26 = 8;
          break;
        case 32:
          v89 = 6;
          v26 = 8;
          break;
        default:
          goto LABEL_4;
      }
      break;
  }
LABEL_58:
  LODWORD(v80) = 1;
  LODWORD(v78) = v25;
  LODWORD(v77) = v22;
  LODWORD(v76) = v21;
  LODWORD(v74) = v19;
  v88 = 0;
  v87 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v87, v26, v24, 0LL, v74, v76, v77, v78, v80) )
  {
LABEL_131:
    PALMEMOBJ::~PALMEMOBJ((__int64)&v87);
    return 0LL;
  }
  v28 = v116;
  v29 = 0LL;
  v30 = a10;
  v105[0] = 0LL;
  v31 = *(_DWORD *)(v116 + 8) - *(_DWORD *)(v116 + 16);
  *(_QWORD *)&v92[4] = *(_QWORD *)v87;
  v84 = 0LL;
  v85 = 0;
  v86 = 0;
  v105[2] = 0LL;
  v106 = 0;
  v104 = 0LL;
  v95 = 0LL;
  if ( (a10 & 2) == 0 )
  {
    if ( !a1 )
    {
      goto LABEL_113;
    }
    XDCOBJ::XDCOBJ((XDCOBJ *)&v96);
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v100);
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      LOBYTE(v33) = 1;
      v34 = (DC *)HmgLockExFastOpt(v98, a1, v33, v99);
    }
    else
    {
      LOBYTE(v32) = 1;
      v34 = (DC *)HmgLockEx(a1, v32, v99);
    }
    v96 = v34;
    if ( v34 )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( !ThreadWin32Thread
        || (v36 = *ThreadWin32Thread) == 0
        || (v37 = *(_QWORD *)(v36 + 40), v53 = v37 == v36 + 40, v38 = v37 - 40, v53) )
      {
        v38 = 0LL;
      }
      v39 = v96;
      if ( *((_WORD *)v96 + 6) == 1 )
      {
        *((_QWORD *)v96 + 271) = v38;
        *((_DWORD *)v96 + 544) = 0xFFFF;
        v39 = v96;
      }
      else if ( *((_QWORD *)v96 + 271) != v38 )
      {
        XDCOBJ::LogUmpdCallbackStatus((__int64)&v96, v38);
        v39 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)v96 + 3);
        v96 = 0LL;
        goto LABEL_99;
      }
      if ( v99 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v39 + 6) + 40LL) & 0x8000) == 0 )
        {
LABEL_77:
          _InterlockedDecrement((volatile signed __int32 *)v39 + 3);
          v39 = 0LL;
          v96 = 0LL;
          goto LABEL_99;
        }
        v40 = *((_DWORD *)v39 + 528);
        if ( v40 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          v39 = v96;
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
      PsGetWin32KFilterSet();
    }
    v39 = v96;
LABEL_86:
    if ( !v39 )
    {
LABEL_112:
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v100);
      goto LABEL_113;
    }
    if ( (*((_DWORD *)v39 + 11) & 2) == 0 )
    {
      if ( !v99 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v96);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v96, UserAttr) )
        {
          v39 = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)v96 + 3);
          v96 = 0LL;
LABEL_99:
          if ( v39 )
          {
            if ( v97 && (*((_DWORD *)v39 + 11) & 2) != 0 )
            {
              if ( !v99 )
              {
                v42 = XDCOBJ::GetUserAttr((__int64)&v96);
                if ( v42 )
                {
                  DC::RestoreAttributes((__int64)v96, v42);
                }
                v39 = v96;
              }
              *((_DWORD *)v39 + 11) &= ~2u;
              v39 = v96;
              v97 = 0;
            }
            a5 = 0;
            v43 = *(_QWORD *)v39;
            if ( IsGlobalsOptimizationFeatureEnabled() )
            {
              HmgDecrementExclusiveReferenceCountExFastOpt(v98, (__int64)v96, v99, (__int64)&a5);
            }
            else
            {
              HmgDecrementExclusiveReferenceCountEx((__int64)v96, v99, (__int64)&a5);
            }
            if ( a5 )
            {
              GrepDeleteDC(v43, 0x2000000LL);
            }
          }
          goto LABEL_112;
        }
        v39 = v96;
      }
      *((_DWORD *)v39 + 11) |= 2u;
      v39 = v96;
      v97 = 1;
    }
    if ( (*((_DWORD *)v39 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v39);
      v39 = v96;
    }
    if ( !v39 )
    {
      goto LABEL_112;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v39 + 6) + 40LL) & 0x8000) != 0 )
    {
      v93 |= 0x40000u;
    }
    goto LABEL_99;
  }
  *(_DWORD *)(v87 + 24) |= 0x8000u;
  v29 = *(_QWORD *)v28;
  v104 = *(_QWORD *)(v28 + 16);
  v95 = a7;
  if ( !v29 )
  {
LABEL_130:
    SURFMEM::~SURFMEM((__int64)&v84);
    goto LABEL_131;
  }
  v108 = 0LL;
  v110 = 0LL;
  v111 = 0;
  *(_QWORD *)(v28 + 16) = 0LL;
  v109 = 0LL;
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)(v28 + 8) = 0LL;
  *(_WORD *)(v28 + 24) = 0;
LABEL_113:
  v44 = a12;
  LODWORD(v83) = a12 != 0LL;
  v45 = v30 & 8;
  LODWORD(v82) = v45 != 0;
  LODWORD(v81) = 1;
  LODWORD(v79) = 0;
  LODWORD(v75) = a8;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)&v84,
                        (__int64)&v89,
                        v29 + v104,
                        v95,
                        v75,
                        a9,
                        a11,
                        v79,
                        v81,
                        v82,
                        v83) )
  {
    goto LABEL_130;
  }
  v46 = v84;
  if ( !*(_WORD *)(v84 + 100) && *(_QWORD *)(v84 + 192) && *(_DWORD *)(v84 + 64) != v31 )
  {
    goto LABEL_130;
  }
  if ( *(_QWORD *)v116 )
  {
    v47 = *(_DWORD *)(v84 + 64);
    if ( v47 > v31 )
    {
      goto LABEL_168;
    }
    umptr_r<unsigned char>::read<unsigned char>(v116, *(void **)(v84 + 72), v47, 0LL);
    v46 = v84;
  }
  if ( v115 && v115 < v24 )
  {
    v24 = v115;
  }
  else if ( !v24 )
  {
    goto LABEL_169;
  }
  v48 = a6 - v101;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v49 = 2LL * v24;
      if ( v49 <= 0xFFFFFFFF && v48 >= v49 )
      {
        v50 = (HDC)a1;
        DCOBJ::DCOBJ((DCOBJ *)v105, a1);
        if ( !v105[0] )
        {
          DCOBJ::~DCOBJ((DCOBJ *)v105);
          goto LABEL_130;
        }
        v51 = (void *)AllocFreeTmpBuffer(2 * v24);
        v52 = (__int64)v51;
        if ( !v51 )
        {
          EngSetLastError(0xEu);
          v53 = v105[0] == 0LL;
          goto LABEL_134;
        }
        memmove(v51, Src, 2LL * v24);
        DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v115);
        v54 = *((_QWORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)v105) + 16);
        if ( !v54 )
        {
          v54 = *(_QWORD *)(*(_QWORD *)(v105[0] + 48LL) + 1776LL);
        }
        XEPALOBJ::vGetEntriesFrom((__int64)&v87, *(_QWORD *)(v105[0] + 88LL), v54, v52, v24);
        FreeTmpBuffer(v52);
        DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v115);
LABEL_141:
        if ( v105[0] )
        {
          XDCOBJ::vUnlockFast((XDCOBJ *)v105);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v107);
        v46 = v84;
        goto LABEL_170;
      }
      v55 = 87;
LABEL_145:
      EngSetLastError(v55);
      SURFMEM::~SURFMEM((__int64)&v84);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v87);
      return 0LL;
    }
LABEL_169:
    v50 = (HDC)a1;
LABEL_170:
    v66 = a10;
    goto LABEL_171;
  }
  if ( 4 * (unsigned __int64)v24 > 0xFFFFFFFF || (v56 = 4 * v24, (unsigned int)v48 < (unsigned int)v56) )
  {
LABEL_168:
    EngSetLastError(0x57u);
    goto LABEL_137;
  }
  v57 = (unsigned int *)AllocFreeTmpBuffer(v56);
  v58 = v57;
  if ( !v57 )
  {
    v55 = 14;
    goto LABEL_145;
  }
  memmove(v57, Src, 4LL * v24);
  if ( v102 - 10 <= 2 )
  {
    XEPALOBJ::vCopy_cmykquad((XEPALOBJ *)&v87, v58, v59, v24);
  }
  else
  {
    v60 = *(_DWORD *)(v87 + 28);
    v61 = *(Gre::Base **)(v87 + 112);
    if ( v24 <= v60 || (v24 = *(_DWORD *)(v87 + 28), v60) )
    {
      v62 = (char *)v58 + 1;
      do
      {
        *((_BYTE *)v61 + 3) = 0;
        v61 = (Gre::Base *)((char *)v61 + 4);
        v63 = *(v62 - 1);
        v62 += 4;
        *((_BYTE *)v61 - 2) = v63;
        *((_BYTE *)v61 - 4) = *(v62 - 3);
        *((_BYTE *)v61 - 3) = *(v62 - 4);
        --v24;
      }
      while ( v24 );
    }
    v64 = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals(v61) + 962);
    *(_DWORD *)(v87 + 32) = v64;
    v65 = *(_QWORD *)(v87 + 120);
    if ( v65 != v87 )
    {
      *(_DWORD *)(v65 + 32) = v64;
    }
  }
  FreeTmpBuffer((__int64)v58);
  v66 = a10;
  if ( (a10 & 4) != 0 && v89 == 3 )
  {
    v50 = (HDC)a1;
    DCOBJ::DCOBJ((DCOBJ *)v105, a1);
    v67 = 0;
    if ( !v105[0] )
    {
LABEL_136:
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v107);
LABEL_137:
      SURFMEM::~SURFMEM((__int64)&v84);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v87);
      return 0LL;
    }
    v68 = *(_QWORD *)(v105[0] + 48LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v115);
    if ( *(_DWORD *)(v68 + 2076) == 3 && (*(_DWORD *)(v68 + 2140) & 0x100) != 0 && (*(_DWORD *)(v68 + 40) & 1) != 0 )
    {
      v67 = 1;
      XEPALOBJ::apalColorSet((XEPALOBJ *)&v87, *(struct PALETTE **)(v68 + 1776));
    }
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v115);
    if ( !v67 )
    {
      v53 = v105[0] == 0LL;
LABEL_134:
      if ( !v53 )
      {
        XDCOBJ::vUnlockFast((XDCOBJ *)v105);
      }
      goto LABEL_136;
    }
    goto LABEL_141;
  }
  v46 = v84;
  v50 = (HDC)a1;
LABEL_171:
  if ( v44 )
  {
    if ( v45 )
    {
      *v44 = 0LL;
    }
    else
    {
      *v44 = *(_QWORD *)(v46 + 72);
    }
  }
  v85 |= 1u;
  v88 = 1;
  if ( (v66 & 0x10) != 0 )
  {
    DCDpiScaleValue = GreGetDCDpiScaleValue((__int64)v50);
    if ( DCDpiScaleValue > 1 )
    {
      LODWORD(v95) = v90 / DCDpiScaleValue;
      v70 = v84;
      v71 = (float)DCDpiScaleValue;
      HIDWORD(v95) = v91 / DCDpiScaleValue;
      v72 = v95;
      *(_DWORD *)(v84 + 116) |= 0x800u;
      *(_QWORD *)(v70 + 668) = v72;
      *(float *)(v70 + 660) = v71;
      *(float *)(v70 + 664) = v71;
    }
    v46 = v84;
  }
  v73 = *(_QWORD *)(v46 + 32);
  SURFMEM::~SURFMEM((__int64)&v84);
  PALMEMOBJ::~PALMEMOBJ((__int64)&v87);
  return v73;
}
