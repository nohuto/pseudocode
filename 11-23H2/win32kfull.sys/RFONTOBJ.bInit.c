/*
 * XREFs of ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 * Callers:
 *     ?DoFontManagement@@YAKAEAVDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?GreFontIsLinked@@YAHPEAUHDC__@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetCharABCWidthsW@@YAHPEAUHDC__@@IKPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetCharWidthInfo@@YAHPEAUHDC__@@PEAU_CHWIDTHINFO@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetCharWidthW@@YAHPEAUHDC__@@IIPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetFontUnicodeRanges@@YAKPEAUHDC__@@PEAUtagGLYPHSET@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetGlyphIndicesW@@YAKPEAUHDC__@@PEBGKPEAGKHW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetGlyphOutlineInternal@@YAKPEAUHDC__@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetKerningPairs@@YAKPEAUHDC__@@KPEAUtagKERNINGPAIR@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetOutlineTextMetricsInternalW@@YAKPEAUHDC__@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetRealizationInfo@@YAHPEAUHDC__@@PEAUtagFONT_REALIZATION_INFO2@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetStringBitmapW@@YAIPEAUHDC__@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetTextExtentExW@@YAHPEAUHDC__@@PEAGKKPEAK2PEAUtagSIZE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetUFI@@YAHPEAUHDC__@@PEAU_UNIVERSAL_FONT_ID@@PEAUtagDESIGNVECTOR@@PEAK33PEAPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextCharsetInfo@@YAHPEAUHDC__@@PEAUtagFONTSIGNATURE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextExtentW@@YAHPEAUHDC__@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextMetricsW@@YAHPEAUHDC__@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?ulGetFontData2@@YAKAEAVDCOBJ@@KKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     NtGdiGetETM
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetWidthTable
 *     NtGdiQueryFontAssocInfo
 * Callees:
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0SEMOBJ@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ?bActive@RFONTOBJ@@QEBA_NAEBVSEMOBJSHARED@@@Z
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@QEAU_POINTL@@@Z
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@KQEAU_POINTL@@H@Z
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHPEAVXDCOBJ@@PEAVPDEVOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?bSetFontXform@PFEOBJ@@QEAAHAEAVXDCOBJ@@PEAUtagLOGFONTW@@PEAU_FD_XFORM@@KKQEAU_POINTL@@AEAVIFIOBJ@@H@Z
 *     ?bValid@RFONTOBJ@@QEBAHXZ
 *     ?GetThreadCurrentObj@UMPDOBJ@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vInsert@RFONTOBJ@@QEAAXPEAPEAVRFONT@@W4_RFL_TYPE@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vRemove@RFONTOBJ@@QEAAXPEAPEAVRFONT@@W4_RFL_TYPE@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngUnmapFontFileFD
 *     memmove
 *     vRemoveAllInactiveRFONTs
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall RFONTOBJ::bInit(
        RFONTOBJ *this,
        struct XDCOBJ *a2,
        int a3,
        unsigned int a4,
        const struct RFONTOBJ::Tag *a5)
{
  struct DCOBJ *v6; // r14
  __int64 v8; // rbx
  _KEVENT *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  bool v13; // si
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rbx
  struct _W32THREAD *ThreadWin32Thread; // rax
  _BOOL8 v22; // r8
  unsigned int v23; // eax
  __int64 v24; // rbx
  int v25; // edi
  int v26; // eax
  Gre::Base *v27; // rcx
  struct Gre::Base::SESSION_GLOBALS *v28; // rsi
  __int64 v29; // rbx
  int v30; // eax
  _QWORD *v31; // rdi
  _QWORD *CurrentProcessWin32Process; // rax
  int v33; // eax
  _QWORD *v34; // rdi
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rbx
  int v40; // edi
  __int64 v41; // rdx
  int v42; // edi
  int v43; // edi
  int v44; // eax
  __int64 v45; // r8
  int v46; // r15d
  __int64 v47; // rcx
  BOOL v48; // r9d
  Gre::Base *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rsi
  int v53; // edi
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  Gre::Base *v59; // rcx
  struct Gre::Base::SESSION_GLOBALS *v60; // rax
  const struct SEMOBJSHARED *v61; // rdx
  unsigned int v62; // ecx
  __int64 v63; // rcx
  struct RFONT **v64; // rdi
  int v65; // esi
  __int64 v66; // rbx
  int InactiveHelper; // eax
  struct RFONT *v68; // rcx
  int i; // r14d
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rdi
  int v73; // ecx
  __int64 v74; // rax
  Gre::Base *v75; // rcx
  int v76; // eax
  struct Gre::Base::SESSION_GLOBALS *v77; // r15
  __int64 v78; // rbx
  int v79; // esi
  struct PFE *v80; // rax
  struct PFE *v81; // r13
  __int64 v82; // r14
  int v83; // eax
  unsigned int v84; // r15d
  __int64 v85; // rcx
  float *v86; // rdx
  int *v87; // r15
  struct tagLOGFONTW *v88; // rdx
  int NtoD_Win31; // eax
  Gre::Base *eYX_low; // rcx
  FLOATL eYY; // edx
  __int64 v93; // rsi
  unsigned int v94; // esi
  Gre::Base *v95; // rcx
  int v96; // r14d
  __int64 v97; // rax
  struct PFT *v98; // rdx
  __int64 v99; // rdx
  __int64 v100; // rax
  int v101; // ecx
  int v102; // eax
  __int64 v103; // rax
  struct PFT *v104; // rdx
  __int64 v105; // rdx
  int v106; // ecx
  int v107; // eax
  int v108; // ebx
  Gre::Base *v109; // rcx
  bool v110; // r15
  __int64 v111; // rsi
  unsigned int v112; // r14d
  struct DCOBJ *v113; // r13
  __int64 v114; // rax
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rcx
  __int64 v118; // r10
  __int64 v119; // r11
  _QWORD *v120; // rdx
  __int64 v121; // rax
  __int64 v122; // rdx
  _QWORD *v123; // r8
  _QWORD *v124; // rcx
  struct DCOBJ *v125; // r13
  unsigned int v126; // ebx
  size_t v127; // rsi
  unsigned int v128; // eax
  struct tagLOGFONTW *v129; // rax
  struct tagLOGFONTW *v130; // rbx
  PFEOBJ *v131; // rcx
  struct PFE *Timeout; // [rsp+20h] [rbp-E0h]
  unsigned int v133; // [rsp+28h] [rbp-D8h]
  __int64 v134; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v135; // [rsp+68h] [rbp-98h] BYREF
  int v136; // [rsp+6Ch] [rbp-94h]
  __int64 v137; // [rsp+70h] [rbp-90h] BYREF
  int v138; // [rsp+78h] [rbp-88h]
  unsigned int v139; // [rsp+7Ch] [rbp-84h]
  struct RFONT *v140; // [rsp+80h] [rbp-80h] BYREF
  __int64 v141; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v142; // [rsp+90h] [rbp-70h]
  struct _POINTL v143; // [rsp+98h] [rbp-68h] BYREF
  struct DCOBJ *v144; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v145; // [rsp+B0h] [rbp-50h] BYREF
  struct DCOBJ **v146; // [rsp+B8h] [rbp-48h]
  __int64 v147; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v148; // [rsp+C8h] [rbp-38h] BYREF
  int v149; // [rsp+D0h] [rbp-30h]
  int v150; // [rsp+D4h] [rbp-2Ch]
  __int64 v151; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v152; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v153[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v154; // [rsp+F8h] [rbp-8h]
  _BYTE v155[8]; // [rsp+100h] [rbp+0h] BYREF
  float *v156; // [rsp+108h] [rbp+8h] BYREF
  int v157; // [rsp+110h] [rbp+10h]
  int v158; // [rsp+114h] [rbp+14h]
  _QWORD v159[2]; // [rsp+118h] [rbp+18h] BYREF
  struct PFF *v160; // [rsp+128h] [rbp+28h] BYREF
  __int64 v161; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v162; // [rsp+148h] [rbp+48h]
  _FD_XFORM v163; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v164[7]; // [rsp+160h] [rbp+60h] BYREF

  v139 = a4;
  v6 = a2;
  v136 = a3;
  v144 = a2;
  v8 = *(_QWORD *)(SGDGetSessionState(this) + 32);
  v9 = *(_KEVENT **)(v8 + 23552);
  if ( !v9 || !*(_QWORD *)(v8 + 23568) )
  {
    v11 = -1073741595;
LABEL_15:
    if ( v11 >= 0 )
    {
      goto LABEL_16;
    }
    return 0LL;
  }
  if ( KeReadStateEvent(v9) )
  {
    v10 = *(_QWORD *)(SGDGetSessionState(v10) + 32);
    if ( *(_BYTE *)(v10 + 23560) )
    {
      if ( KeReadStateEvent(*(PRKEVENT *)(v8 + 23568)) )
      {
        v11 = 0;
        goto LABEL_15;
      }
    }
  }
  v12 = *(_QWORD *)(SGDGetSessionState(v10) + 32);
  v13 = KeReadStateEvent(*(PRKEVENT *)(v12 + 23568)) != 0;
  if ( !UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost()
    && !UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(v14) )
  {
    if ( !v13 && (unsigned int)UserIsUserCritSecIn()
      || KeWaitForSingleObject(*(PVOID *)(v12 + 23552), Executive, 0, 0, 0LL) < 0
      || !*(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v15) + 32) + 23560LL) )
    {
      return 0LL;
    }
    KeWaitForSingleObject(*(PVOID *)(v12 + 23568), Executive, 0, 0, 0LL);
  }
LABEL_16:
  *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)v6 + 1760LL);
  v16 = *(int *)a5;
  if ( (_DWORD)v16 )
  {
    v17 = *((_DWORD *)a5 + 1);
    if ( v17 > 1 )
    {
      v18 = v17;
      v19 = *(int *)a5;
      v20 = *(_QWORD *)(*(_QWORD *)v6 + 48LL);
      ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      v22 = UMPDOBJ::GetThreadCurrentObj(ThreadWin32Thread) != 0LL;
      if ( v20 )
      {
        v23 = *(_DWORD *)(v20 + 40);
      }
      else
      {
        v23 = 0;
      }
      TraceLoggingWriteUnsupportedGdiUsage(4, v23, v22, v19, v18);
    }
  }
  if ( *(_QWORD *)this )
  {
    v24 = *(_QWORD *)(*(_QWORD *)this + 504LL);
    v25 = 0;
    if ( v24 )
    {
      GreAcquireSemaphore(v24);
      v26 = *(_DWORD *)(*(_QWORD *)this + 84LL);
      if ( (v26 & 8) != 0 )
      {
        v25 = 1;
        *(_DWORD *)(*(_QWORD *)this + 84LL) = v26 & 0xFFFFFFF7;
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v24);
      GreReleaseSemaphoreInternal(v24);
      if ( v25 == 1 )
      {
        v28 = Gre::Base::Globals(v27);
        GreAcquireSemaphore(*((_QWORD *)v28 + 1));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v28 + 1), 16LL);
        v29 = *((_QWORD *)v28 + 760);
        if ( v29 )
        {
          while ( 1 )
          {
            v30 = *(_DWORD *)(v29 + 40);
            if ( (v30 & 0x2000) == 0 )
            {
              if ( (v30 & 0x8000) == 0 )
              {
                break;
              }
              v31 = *(_QWORD **)(*(_QWORD *)(v29 + 1760) + 48LL);
              CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
              if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
              {
                CurrentProcessWin32Process = 0LL;
              }
              if ( v31 == CurrentProcessWin32Process )
              {
                break;
              }
            }
            v29 = *(_QWORD *)v29;
            if ( !v29 )
            {
              EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v28 + 1));
              GreReleaseSemaphoreInternal(*((_QWORD *)v28 + 1));
              goto LABEL_49;
            }
          }
          PDEV::IncrementClientReferenceCount(v29);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v28 + 1));
        GreReleaseSemaphoreInternal(*((_QWORD *)v28 + 1));
        while ( v29 )
        {
          v137 = v29;
          vRemoveAllInactiveRFONTs(v29);
          GreAcquireSemaphore(*((_QWORD *)v28 + 1));
          EtwTraceGreLockAcquireSemaphoreExclusive(
            (__int64)L"GreBaseGlobals.hsemDriverMgmt",
            *((_QWORD *)v28 + 1),
            16LL);
          v29 = *(_QWORD *)v29;
          if ( v29 )
          {
            while ( 1 )
            {
              v33 = *(_DWORD *)(v29 + 40);
              if ( (v33 & 0x2000) == 0 )
              {
                if ( (v33 & 0x8000) == 0 )
                {
                  break;
                }
                v34 = *(_QWORD **)(*(_QWORD *)(v29 + 1760) + 48LL);
                v35 = (_QWORD *)PsGetCurrentProcessWin32Process();
                if ( v35 && !*v35 )
                {
                  v35 = 0LL;
                }
                if ( v34 == v35 )
                {
                  break;
                }
              }
              v29 = *(_QWORD *)v29;
              if ( !v29 )
              {
                goto LABEL_48;
              }
            }
            PDEV::IncrementClientReferenceCount(v29);
          }
LABEL_48:
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *((_QWORD *)v28 + 1));
          GreReleaseSemaphoreInternal(*((_QWORD *)v28 + 1));
          PDEVOBJ::vUnreferencePdev((__int64)&v137);
        }
      }
    }
  }
LABEL_49:
  v36 = *(_QWORD *)v6;
  LOBYTE(v16) = 10;
  v134 = *(_QWORD *)(*(_QWORD *)v6 + 48LL);
  v37 = *(_QWORD *)(*(_QWORD *)(v36 + 976) + 296LL);
  v38 = HmgShareLock(v37, v16);
  v137 = v38;
  v39 = v38;
  if ( !v38 )
  {
    goto LABEL_264;
  }
  if ( (*(_DWORD *)(v38 + 28) & 1) != 0 )
  {
    UserGetHDEV();
    v40 = *(_DWORD *)(v39 + 24);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v39);
    v39 = 0LL;
    if ( !v134 )
    {
      goto LABEL_264;
    }
    v42 = v40 - 4;
    if ( v42 )
    {
      v43 = v42 - 1;
      if ( v43 )
      {
        if ( v43 == 1 )
        {
          v37 = *(_QWORD *)(v134 + 1440);
        }
      }
      else
      {
        v37 = *(_QWORD *)(v134 + 1432);
      }
    }
    else
    {
      v37 = *(_QWORD *)(v134 + 1424);
    }
    LOBYTE(v41) = 10;
    v39 = HmgShareLock(v37, v41);
    v137 = v39;
  }
  if ( !v39 )
  {
LABEL_264:
    RFONTOBJ::vMakeInactive(this);
    *(_QWORD *)this = 0LL;
    *(_QWORD *)(*(_QWORD *)v6 + 1760LL) = 0LL;
    if ( v39 )
    {
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v39);
    }
    return 0LL;
  }
  v44 = lNormAngle((unsigned int)-*(_DWORD *)(v39 + 284));
  v45 = *(_QWORD *)v6;
  v46 = v44;
  v149 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 976LL) + 208LL);
  v150 = *(_DWORD *)(*(_QWORD *)(v45 + 976) + 108LL) & 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v45 + 976) + 340LL) & 0x1E000) != 0 )
  {
    EXFORMOBJ::vInit((__int64)&v148, (__int64)v6, 516LL, 0LL);
    v47 = v148;
  }
  else
  {
    v47 = v45 + 320;
    v148 = v45 + 320;
  }
  v48 = !v46 && (*(_DWORD *)(v47 + 32) & 1) != 0 && *(float *)(v47 + 12) >= 0.0 && *(float *)v47 >= 0.0;
  v49 = *(Gre::Base **)this;
  v138 = v48;
  if ( v49
    && (v50 = *(_QWORD *)v6,
        v51 = *(_QWORD *)(*(_QWORD *)v6 + 976LL),
        *(_QWORD *)(v51 + 296) == *(_QWORD *)(*(_QWORD *)v6 + 1744LL))
    && (v48 || !*((_DWORD *)v49 + 160)) )
  {
    if ( *((_DWORD *)v49 + 52) == *(_DWORD *)(v51 + 208)
      && v136 == *((_DWORD *)v49 + 164)
      && a4 == (*((_DWORD *)v49 + 21) & 6) )
    {
      if ( (*(_DWORD *)(v50 + 36) & 1) == 0 && *(_DWORD *)(v50 + 32) != 1 )
      {
        goto LABEL_89;
      }
      v52 = *(_QWORD *)(v50 + 1760);
      if ( (*(_DWORD *)(v52 + 12) & 0x200004) == 0 )
      {
        goto LABEL_89;
      }
      v53 = 0;
      v54 = *((_DWORD *)Gre::Base::Globals(v49) + 41);
      if ( (v54 & 2) != 0 )
      {
        v53 = 0x10000;
        if ( (v54 & 0x10) != 0 )
        {
          v53 = 268500992;
        }
      }
      v55 = *(_DWORD *)(v52 + 12);
      if ( (v55 & 4) != 0 )
      {
        v56 = v55 & 0x10010000;
        if ( v53 != (_DWORD)v56 )
        {
          goto LABEL_96;
        }
      }
      else
      {
        if ( ((v53 ^ v55) & 0x10000) != 0 )
        {
          goto LABEL_96;
        }
        v56 = v55 & 0x10010000;
      }
      if ( !(_DWORD)v56 || !(unsigned int)UserIsRemoteConnection(v56, 268500992LL) )
      {
LABEL_89:
        v57 = *(_QWORD *)v6;
        if ( *(float *)(*(_QWORD *)v6 + 452LL) == 0.0 || EFLOAT::bIsZero((EFLOAT *)(v57 + 456)) )
        {
          if ( (*(_DWORD *)(v57 + 252) & 1) == 0 )
          {
            v58 = v39;
LABEL_261:
            DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v58);
            return 1LL;
          }
          if ( (unsigned int)EXFORMOBJ::bEqualExceptTranslations((__int64)&v148, *(_QWORD *)this + 172LL) )
          {
            v58 = v39;
LABEL_260:
            *(_DWORD *)(*(_QWORD *)v6 + 252LL) &= ~1u;
            goto LABEL_261;
          }
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v6 + 1744LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 976LL) + 296LL);
  }
LABEL_96:
  if ( (*(_DWORD *)(v134 + 40) & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts((PDEVOBJ *)&v134);
  }
  memset(v164, 0, sizeof(v164));
  if ( RFONTOBJ::bValid(this) )
  {
    v60 = Gre::Base::Globals(v59);
    SEMOBJ::SEMOBJ((SEMOBJ *)&v141, *((_QWORD *)v60 + 3));
    if ( !RFONTOBJ::bActive(this, v61) )
    {
      SEMOBJ::~SEMOBJ((SEMOBJ *)&v141);
      goto LABEL_113;
    }
    SEMOBJ::~SEMOBJ((SEMOBJ *)&v141);
    v62 = *(_DWORD *)(*(_QWORD *)this + 840LL);
    if ( v62 <= 0xA )
    {
      v66 = 0LL;
      v64 = (struct RFONT **)v164;
      v65 = 0;
    }
    else
    {
      v63 = 8 * v62 + 32;
      if ( !(_DWORD)v63 )
      {
        goto LABEL_113;
      }
      v64 = (struct RFONT **)Win32AllocPoolZInit(v63, 1718382187LL);
      if ( !v64 )
      {
        goto LABEL_113;
      }
      v65 = 1;
      v66 = 0LL;
    }
    InactiveHelper = RFONTOBJ::bMakeInactiveHelper(this, v64);
    v68 = *v64;
    for ( i = InactiveHelper; v68; ++v66 )
    {
      v140 = v68;
      RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)&v140, 0LL);
      v140 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v140);
      v68 = v64[v66 + 1];
    }
    if ( v65 )
    {
      Win32FreePool(v64);
    }
    if ( i )
    {
      v70 = *(_QWORD *)(SGDGetSessionState(v68) + 32);
      GreAcquireSemaphore(*(_QWORD *)(v70 + 13272));
      v71 = *(_QWORD *)(v70 + 13272);
      --*(_DWORD *)(v70 + 13300);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v71);
      GreReleaseSemaphoreInternal(*(_QWORD *)(v70 + 13272));
    }
    v6 = v144;
  }
LABEL_113:
  v72 = v137;
  v73 = (*(_BYTE *)(v137 + 297) != 0 ? 0x20 : 0) | 0x80;
  if ( !*(_BYTE *)(v137 + 298) )
  {
    v73 = *(_BYTE *)(v137 + 297) != 0 ? 0x20 : 0;
  }
  *(_DWORD *)(*(_QWORD *)v6 + 1752LL) = v73;
  v74 = *(_QWORD *)v6;
  v153[0] = 0LL;
  *(_DWORD *)(v74 + 1756) = v46;
  v163 = 0LL;
  v135 = 0;
  v143 = 0LL;
  v145 = 0;
  v75 = (Gre::Base *)*(unsigned int *)(v134 + 40);
  if ( ((unsigned __int8)v75 & 1) != 0 || (v76 = *(_DWORD *)(v72 + 28), v142 = 2, (v76 & 2) == 0) )
  {
    v142 = 0;
  }
  v77 = Gre::Base::Globals(v75);
  v146 = (struct DCOBJ **)v77;
  v78 = *((_QWORD *)v77 + 6);
  v141 = v78;
  GreAcquireSemaphore(v78);
  v79 = a4 & 4;
  LODWORD(v140) = v79;
  v80 = LFONTOBJ::ppfeMapFont((LFONTOBJ *)&v137, (float **)v6, &v135, &v143, &v145, v79);
  v81 = v80;
  if ( !v80 )
  {
    goto LABEL_263;
  }
  v82 = *(_QWORD *)v80;
  v160 = (struct PFF *)v82;
  v83 = *(_DWORD *)(v82 + 52);
  if ( (v83 & 0x2000) == 0 )
  {
    if ( (v83 & 0x1000) != 0 )
    {
      v84 = 0;
      if ( *(_DWORD *)(v82 + 36) )
      {
        while ( 1 )
        {
          v152 = 0LL;
          v151 = 0LL;
          Win32FileInfo(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 200) + 8LL * v84) + 80LL),
            (__int64)&v151,
            (__int64)&v152);
          v85 = *(_QWORD *)(*(_QWORD *)(v82 + 200) + 8LL * v84);
          if ( *(_QWORD *)v85 != v151 || *(_DWORD *)(v85 + 24) != (_DWORD)v152 )
          {
            break;
          }
          if ( ++v84 >= *(_DWORD *)(v82 + 36) )
          {
            goto LABEL_125;
          }
        }
        *(_DWORD *)(v82 + 52) |= 0x2000u;
        v79 = (int)v140;
        v77 = (struct Gre::Base::SESSION_GLOBALS *)v146;
        goto LABEL_130;
      }
LABEL_125:
      *(_DWORD *)(v82 + 52) &= ~0x1000u;
    }
    v6 = v144;
    goto LABEL_127;
  }
LABEL_130:
  if ( !(unsigned int)PFFOBJ::bAttemptReload(&v160) )
  {
    v6 = v144;
    goto LABEL_263;
  }
  GreAcquireSemaphore(*((_QWORD *)v77 + 6));
  v6 = v144;
  v81 = LFONTOBJ::ppfeMapFont((LFONTOBJ *)&v137, (float **)v144, &v135, &v143, &v145, v79);
  if ( !v81 )
  {
LABEL_263:
    *(_QWORD *)this = 0LL;
    *(_QWORD *)(*(_QWORD *)v6 + 1760LL) = 0LL;
    SEMOBJ::~SEMOBJ((SEMOBJ *)&v141);
    goto LABEL_139;
  }
LABEL_127:
  v86 = *(float **)v6;
  v146 = (struct DCOBJ **)((char *)v81 + 32);
  v87 = (int *)(v72 + 276);
  v159[0] = *((_QWORD *)v81 + 4);
  v157 = *(_DWORD *)(*((_QWORD *)v86 + 122) + 208LL);
  v158 = *(_DWORD *)(*((_QWORD *)v86 + 122) + 108LL) & 1;
  if ( (*(_DWORD *)(*((_QWORD *)v86 + 122) + 340LL) & 0x1E000) != 0 )
  {
    EXFORMOBJ::vInit((__int64)&v156, (__int64)v6, 516LL, 0LL);
  }
  else
  {
    v156 = v86 + 80;
  }
  v88 = (struct tagLOGFONTW *)(v72 + 276);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 976LL) + 208LL) == 1 )
  {
    NtoD_Win31 = bGetNtoD_Win31(&v163, v88, (struct IFIOBJ *)v159, (float **)v6, v142, &v143, 0);
  }
  else
  {
    NtoD_Win31 = bGetNtoD(&v163, v88, (struct IFIOBJ *)v159, v6, &v143);
  }
  if ( !NtoD_Win31 )
  {
    *(_QWORD *)this = 0LL;
    *(_QWORD *)(*(_QWORD *)v6 + 1760LL) = 0LL;
    SEMOBJ::vUnlock((SEMOBJ *)&v141);
LABEL_139:
    PFFREFOBJ::~PFFREFOBJ((PFFREFOBJ *)v153);
    LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v137);
    return 0LL;
  }
  eYX_low = (Gre::Base *)LODWORD(v163.eYX);
  if ( LODWORD(v163.eYX) )
  {
    eYX_low = (Gre::Base *)(LODWORD(v163.eYX) ^ 0x80000000);
    LODWORD(v163.eYX) ^= 0x80000000;
  }
  eYY = v163.eYY;
  if ( LODWORD(v163.eYY) )
  {
    LODWORD(eYY) = LODWORD(v163.eYY) ^ 0x80000000;
    LODWORD(v163.eYY) ^= 0x80000000;
  }
  if ( (*(_DWORD *)(v159[0] + 48LL) & 0x1000000) != 0 )
  {
    v163.eXX = eYY;
    LODWORD(v163.eXY) = (_DWORD)eYX_low;
    if ( (_DWORD)eYX_low )
    {
      eYX_low = (Gre::Base *)((unsigned int)eYX_low ^ 0x80000000);
      LODWORD(v163.eXY) = (_DWORD)eYX_low;
    }
  }
  if ( (*(_DWORD *)(v159[0] + 48LL) & 1) != 0 && *v87 <= 0 )
  {
    v135 |= 0x8000u;
  }
  v153[0] = *(_QWORD *)v81;
  v93 = v153[0];
  Gre::Base::Globals(eYX_low);
  ++*(_DWORD *)(v93 + 68);
  v154 = 0;
  if ( v78 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v78);
    GreReleaseSemaphoreInternal(v78);
  }
  v94 = v135;
  v95 = *(Gre::Base **)(*(_QWORD *)v6 + 976LL);
  v96 = *((_DWORD *)v95 + 52);
  v141 = *((_QWORD *)Gre::Base::Globals(v95) + 3);
  GreAcquireSemaphore(v141);
  v97 = v134;
  if ( (*(_DWORD *)(v134 + 40) & 0x800000) != 0 )
  {
    v98 = *(struct PFT **)(*(_QWORD *)(v134 + 3496) + 1512LL);
  }
  else
  {
    v98 = *(struct PFT **)(v134 + 1512);
  }
  *(_QWORD *)this = v98;
  if ( !v98 )
  {
LABEL_180:
    if ( (*(_DWORD *)(v97 + 40) & 0x800000) != 0 )
    {
      v104 = *(struct PFT **)(*(_QWORD *)(v97 + 3496) + 1520LL);
    }
    else
    {
      v104 = *(struct PFT **)(v97 + 1520);
    }
    *(_QWORD *)this = v104;
    if ( !v104 )
    {
LABEL_206:
      *(_QWORD *)this = 0LL;
      SEMOBJ::~SEMOBJ((SEMOBJ *)&v141);
      v108 = v138;
      v6 = v144;
      if ( !(unsigned int)RFONTOBJ::bRealizeFont(
                            this,
                            v144,
                            (struct PDEVOBJ *)&v134,
                            (struct tagENUMLOGFONTEXDVW *)(v72 + 276),
                            v81,
                            &v163,
                            &v143,
                            v135,
                            0,
                            v136,
                            v138,
                            v139) )
      {
        v110 = 0;
        UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
          (UmfdClientSideFileViewMapper *)&v161,
          (struct PFFOBJ *)v153);
        v111 = v161;
        v112 = v162;
        if ( v162 == *(_DWORD *)(v161 + 36) )
        {
          Timeout = v81;
          v113 = v144;
          v110 = (unsigned int)RFONTOBJ::bRealizeFont(
                                 this,
                                 v144,
                                 (struct PDEVOBJ *)&v134,
                                 (struct tagENUMLOGFONTEXDVW *)(v72 + 276),
                                 Timeout,
                                 &v163,
                                 &v143,
                                 v135,
                                 0,
                                 v136,
                                 v108,
                                 v139) != 0;
        }
        else
        {
          v113 = v144;
        }
        v109 = 0LL;
        v126 = 0;
        if ( v112 )
        {
          do
          {
            if ( v126 >= *(_DWORD *)(v111 + 36) )
            {
              break;
            }
            EngUnmapFontFileFD(*(_QWORD *)(*(_QWORD *)(v111 + 200) + 8LL * v126++));
          }
          while ( v126 < v112 );
          v109 = 0LL;
        }
        if ( !v110 )
        {
          *(_QWORD *)this = 0LL;
          *(_QWORD *)(*(_QWORD *)v113 + 1760LL) = 0LL;
          goto LABEL_139;
        }
        v6 = v144;
        v87 = (int *)(v72 + 276);
      }
      if ( *(_DWORD *)(v72 + 280) )
      {
        v147 = *((_QWORD *)Gre::Base::Globals(v109) + 6);
        GreAcquireSemaphore(v147);
        v127 = 420LL;
        v144 = *v146;
        v128 = *(_DWORD *)(v72 + 272);
        if ( v128 < 0x1A4 )
        {
          v127 = v128;
        }
        v129 = (struct tagLOGFONTW *)AllocFreeTmpBuffer((unsigned int)v127);
        v130 = v129;
        if ( v129 )
        {
          memmove(v129, v87, v127);
          v130->lfWidth = 0;
          if ( !(unsigned int)PFEOBJ::bSetFontXform(
                                v131,
                                v6,
                                v130,
                                (struct _FD_XFORM *)(*(_QWORD *)this + 152LL),
                                v142,
                                v133,
                                &v143,
                                (struct IFIOBJ *)&v144,
                                0) )
          {
            *(_FD_XFORM *)(*(_QWORD *)this + 152LL) = v163;
          }
          FreeTmpBuffer((__int64)v130);
        }
        else
        {
          *(_FD_XFORM *)(*(_QWORD *)this + 152LL) = v163;
        }
        SEMOBJ::vUnlock((SEMOBJ *)&v147);
      }
      *(_QWORD *)(*(_QWORD *)v6 + 1760LL) = *(_QWORD *)this;
      v58 = v72;
      goto LABEL_260;
    }
    while ( 1 )
    {
      PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v147, v104);
      RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v147);
      v105 = *(_QWORD *)this;
      if ( *(struct PFE **)(*(_QWORD *)this + 120LL) == v81 && v139 == (*(_DWORD *)(v105 + 84) & 6) )
      {
        v106 = *(_DWORD *)(v105 + 12);
        if ( ((v106 ^ v94) & 0xE000) == 0 )
        {
          v107 = (v106 ^ v94) & 0x50010000;
          if ( !v107 )
          {
            goto LABEL_269;
          }
          if ( (v94 & 0x10000) != 0 && (v106 & 0x20000) != 0 )
          {
            v107 = (v106 ^ v94) & 0x50000000;
          }
          if ( (v94 & 0x10000000) != 0 && (v106 & 0x10000000) == 0 && (v106 & 0x2000000) != 0 || !v107 )
          {
LABEL_269:
            if ( !*(_DWORD *)(v105 + 40)
              && *(_QWORD *)&v163.eXX == *(_QWORD *)(v105 + 136)
              && *(_QWORD *)&v163.eYX == *(_QWORD *)(v105 + 144)
              && v136 == *(_DWORD *)(v105 + 656)
              && (unsigned int)EXFORMOBJ::bEqualExceptTranslations((__int64)&v148, v105 + 172)
              && *(_DWORD *)(*(_QWORD *)this + 208LL) == v96
              && (v138 || !*(_DWORD *)(*(_QWORD *)this + 640LL)) )
            {
              break;
            }
          }
        }
      }
      v104 = *(struct PFT **)(*(_QWORD *)this + 672LL);
      *(_QWORD *)this = v104;
      if ( !v104 )
      {
        goto LABEL_206;
      }
    }
    v114 = v134;
    if ( (*(_DWORD *)(v134 + 40) & 0x800000) != 0 )
    {
      v115 = *(_QWORD *)(*(_QWORD *)(v134 + 3496) + 1520LL);
    }
    else
    {
      v115 = *(_QWORD *)(v134 + 1520);
    }
    v116 = *(_QWORD *)this;
    v117 = *(_QWORD *)(*(_QWORD *)this + 664LL);
    v118 = *(_QWORD *)(*(_QWORD *)this + 672LL);
    v119 = v117 + 664;
    if ( !v117 )
    {
      v119 = 0LL;
    }
    v120 = (_QWORD *)(v118 + 664);
    if ( !v118 )
    {
      v120 = 0LL;
    }
    if ( v117 )
    {
      *(_QWORD *)(v119 + 8) = v118;
      if ( v120 )
      {
        *v120 = *(_QWORD *)(v116 + 664);
      }
    }
    else
    {
      v115 = *(_QWORD *)(*(_QWORD *)this + 672LL);
      if ( !v120 )
      {
LABEL_222:
        if ( (*(_DWORD *)(v114 + 40) & 0x800000) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(v114 + 3496) + 1520LL) = v115;
        }
        else
        {
          *(_QWORD *)(v114 + 1520) = v115;
        }
        if ( (*(_DWORD *)(v134 + 40) & 0x800000) != 0 )
        {
          --*(_DWORD *)(*(_QWORD *)(v134 + 3496) + 1528LL);
        }
        else
        {
          --*(_DWORD *)(v134 + 1528);
        }
        v121 = v134;
        if ( (*(_DWORD *)(v134 + 40) & 0x800000) != 0 )
        {
          v122 = *(_QWORD *)(*(_QWORD *)(v134 + 3496) + 1512LL);
        }
        else
        {
          v122 = *(_QWORD *)(v134 + 1512);
        }
        v123 = (_QWORD *)(v122 + 664);
        if ( !v122 )
        {
          v123 = 0LL;
        }
        v124 = (_QWORD *)(*(_QWORD *)this + 664LL);
        if ( *(_QWORD *)this != -664LL )
        {
          *v124 = 0LL;
          v124[1] = v122;
          if ( v123 )
          {
            *v123 = *(_QWORD *)this;
          }
          v122 = *(_QWORD *)this;
          v121 = v134;
        }
        if ( (*(_DWORD *)(v121 + 40) & 0x800000) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(v121 + 3496) + 1512LL) = v122;
        }
        else
        {
          *(_QWORD *)(v121 + 1512) = v122;
        }
        *(_DWORD *)(*(_QWORD *)this + 660LL) = 1;
        goto LABEL_241;
      }
      *v120 = 0LL;
    }
    v114 = v134;
    goto LABEL_222;
  }
  while ( 1 )
  {
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v155, v98);
    RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v155);
    v99 = *(_QWORD *)this;
    if ( *(struct PFE **)(*(_QWORD *)this + 120LL) == v81 )
    {
      break;
    }
    v100 = *(_QWORD *)this;
LABEL_178:
    v98 = *(struct PFT **)(v100 + 672);
    *(_QWORD *)this = v98;
    if ( !v98 )
    {
      v97 = v134;
      goto LABEL_180;
    }
  }
  if ( v139 != (*(_DWORD *)(v99 + 84) & 6) )
  {
    v100 = *(_QWORD *)this;
    goto LABEL_178;
  }
  v101 = *(_DWORD *)(v99 + 12);
  if ( ((v101 ^ v94) & 0xE000) != 0 )
  {
    goto LABEL_177;
  }
  v102 = (v101 ^ v94) & 0x50010000;
  if ( v102 )
  {
    if ( (v94 & 0x10000) != 0 && (v101 & 0x20000) != 0 )
    {
      v102 = (v101 ^ v94) & 0x50000000;
    }
    if ( ((v94 & 0x10000000) == 0 || (v101 & 0x10000000) != 0 || (v101 & 0x2000000) == 0) && v102 )
    {
      goto LABEL_177;
    }
  }
  if ( *(_DWORD *)(v99 + 40)
    || *(_QWORD *)&v163.eXX != *(_QWORD *)(v99 + 136)
    || *(_QWORD *)&v163.eYX != *(_QWORD *)(v99 + 144)
    || v136 != *(_DWORD *)(v99 + 656)
    || !(unsigned int)EXFORMOBJ::bEqualExceptTranslations((__int64)&v148, v99 + 172)
    || (v103 = *(_QWORD *)this, *(_DWORD *)(*(_QWORD *)this + 208LL) != v96)
    || !v138 && *(_DWORD *)(v103 + 640) )
  {
LABEL_177:
    v100 = *(_QWORD *)this;
    goto LABEL_178;
  }
  ++*(_DWORD *)(v103 + 660);
  v140 = PDEVOBJ::prfntActive((PDEVOBJ *)&v134);
  if ( v140 != *(struct RFONT **)this )
  {
    RFONTOBJ::vRemove((__int64)this, &v140, 1);
    RFONTOBJ::vInsert((unsigned __int64 *)this, (unsigned __int64 *)&v140, 1);
    PDEVOBJ::prfntActive((PDEVOBJ *)&v134, v140);
  }
LABEL_241:
  SEMOBJ::~SEMOBJ((SEMOBJ *)&v141);
  v125 = v144;
  *(_QWORD *)(*(_QWORD *)v144 + 1760LL) = *(_QWORD *)this;
  *(_DWORD *)(*(_QWORD *)v125 + 252LL) &= ~1u;
  PFFREFOBJ::~PFFREFOBJ((PFFREFOBJ *)v153);
  LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v137);
  return 1LL;
}
