/*
 * XREFs of ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callers:
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     GreExtGetObjectW
 *     GreGetDIBitsInternal
 *     NtGdiGetDIBitsInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@PEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     memset_0
 */

__int64 __fastcall GreGetDIBitsInternalImpl(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  unsigned int *v9; // rsi
  unsigned int v10; // eax
  int v12; // r13d
  __int64 v13; // rbx
  char v14; // r15
  int v15; // r14d
  DC *v16; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rax
  DC *v22; // rdx
  int v23; // edi
  __int64 UserAttr; // rax
  __int64 v25; // rax
  __int64 v26; // rdi
  Gre::Base *v27; // rcx
  struct Gre::Base::SESSION_GLOBALS *v28; // rdi
  _DWORD *v29; // rdi
  unsigned int v30; // r14d
  __int16 v31; // cx
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  int v35; // ecx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  DC *v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  DC *v44; // rdx
  int v45; // edi
  __int64 v46; // rax
  int v47; // ecx
  unsigned int v48; // edi
  unsigned int DIBitsInternalWorker; // eax
  DC *v50; // rdx
  unsigned int v51; // edi
  __int64 v52; // rax
  __int64 v53; // rbx
  Gre::Base *v54; // rcx
  struct Gre::Base::SESSION_GLOBALS *v55; // rbx
  int v56; // [rsp+70h] [rbp-90h] BYREF
  int v57; // [rsp+78h] [rbp-88h] BYREF
  DC *v58; // [rsp+80h] [rbp-80h] BYREF
  int v59; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h]
  unsigned int v61; // [rsp+98h] [rbp-68h]
  _OWORD v62[2]; // [rsp+A0h] [rbp-60h] BYREF
  DC *v63; // [rsp+C0h] [rbp-40h] BYREF
  int v64; // [rsp+C8h] [rbp-38h]
  __int64 v65; // [rsp+D0h] [rbp-30h]
  unsigned int v66; // [rsp+D8h] [rbp-28h]
  _OWORD v67[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v68; // [rsp+100h] [rbp+0h] BYREF
  __int64 v69; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v70[32]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v71; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  __int64 v73; // [rsp+140h] [rbp+40h]
  __int64 v74; // [rsp+148h] [rbp+48h]
  __int16 v75; // [rsp+150h] [rbp+50h]

  v9 = a6;
  v10 = a4;
  if ( !a6 )
  {
    goto LABEL_143;
  }
  v12 = a7;
  if ( a7 )
  {
    if ( a7 != 1 && a7 != 2 )
    {
      goto LABEL_143;
    }
    v10 = a4;
  }
  if ( a9 < 0xC )
  {
LABEL_143:
    EngSetLastError(0x57u);
    return 0LL;
  }
  v13 = 0LL;
  if ( !v10 )
  {
    v72 = 0LL;
    v74 = 0LL;
    v75 = 0;
    *(_QWORD *)(a5 + 16) = 0LL;
    v73 = 0LL;
    *(_QWORD *)a5 = 0LL;
    *(_QWORD *)(a5 + 8) = 0LL;
    *(_WORD *)(a5 + 24) = 0;
  }
  v14 = 1;
  v15 = 1;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v63);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v67);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v16 = (DC *)HmgLockExFastOpt(v65, a1, 1LL, v66);
  }
  else
  {
    v16 = (DC *)HmgLockEx(a1, 1LL, v66);
  }
  v63 = v16;
  if ( v16 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v18 = *ThreadWin32Thread) == 0
      || (v19 = *(_QWORD *)(v18 + 40), v20 = v19 == v18 + 40, v21 = v19 - 40, v20) )
    {
      v21 = 0LL;
    }
    v22 = v63;
    if ( *((_WORD *)v63 + 6) == 1 )
    {
      *((_QWORD *)v63 + 271) = v21;
      *((_DWORD *)v63 + 544) = 0xFFFF;
      v22 = v63;
    }
    else if ( *((_QWORD *)v63 + 271) != v21 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v63, v21);
      v22 = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)v63 + 3);
      v63 = 0LL;
      goto LABEL_45;
    }
    if ( v66 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v22 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_23:
        _InterlockedDecrement((volatile signed __int32 *)v22 + 3);
        v22 = 0LL;
        v63 = 0LL;
        goto LABEL_45;
      }
      v23 = *((_DWORD *)v22 + 528);
      if ( v23 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v22 = v63;
        goto LABEL_23;
      }
    }
    else
    {
      if ( !*((_DWORD *)v22 + 528) )
      {
        goto LABEL_32;
      }
      *((_DWORD *)v22 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v22 = v63;
LABEL_32:
  if ( !v22 )
  {
    goto LABEL_58;
  }
  if ( (*((_DWORD *)v22 + 11) & 2) == 0 )
  {
    if ( !v66 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)&v63);
      if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v63, UserAttr) )
      {
        v22 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)v63 + 3);
        v63 = 0LL;
LABEL_45:
        if ( v22 )
        {
          if ( v64 && (*((_DWORD *)v22 + 11) & 2) != 0 )
          {
            if ( !v66 )
            {
              v25 = XDCOBJ::GetUserAttr((__int64)&v63);
              if ( v25 )
              {
                DC::RestoreAttributes((__int64)v63, v25);
              }
              v22 = v63;
            }
            *((_DWORD *)v22 + 11) &= ~2u;
            v22 = v63;
            v64 = 0;
          }
          v56 = 0;
          v26 = *(_QWORD *)v22;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v65, (__int64)v63, v66, (__int64)&v56);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v63, v66, (__int64)&v56);
          }
          if ( v56 )
          {
            GrepDeleteDC(v26, 0x2000000LL);
          }
        }
        goto LABEL_58;
      }
      v22 = v63;
    }
    *((_DWORD *)v22 + 11) |= 2u;
    v22 = v63;
    v64 = 1;
  }
  if ( (*((_DWORD *)v22 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v22);
    v22 = v63;
  }
  if ( v22 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)v22 + 6) + 40LL) & 0x8000) != 0 )
    {
      v15 = 0;
    }
    goto LABEL_45;
  }
LABEL_58:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v67);
  if ( v15 )
  {
    LOBYTE(a6) = 1;
    v28 = Gre::Base::Globals(v27);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v28 + 10));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v28 + 10));
  }
  else
  {
    v14 = 0;
    LOBYTE(a6) = 0;
  }
  SURFREF::SURFREF((SURFREF *)v70, a2);
  v29 = (_DWORD *)v71;
  if ( !v71 )
  {
    goto LABEL_79;
  }
  v30 = *v9;
  if ( *(_QWORD *)a5 )
  {
    goto LABEL_76;
  }
  if ( v30 != 12 )
  {
    if ( a9 < 0x28 )
    {
      goto LABEL_79;
    }
    if ( !*((_WORD *)v9 + 7) )
    {
      if ( v30 > 0x28 )
      {
        memset_0(v9, 0, *v9);
      }
      *v9 = 40;
      v33 = v29[14];
      v9[1] = v33;
      v34 = v29[15];
      v9[2] = v34;
      *((_WORD *)v9 + 6) = 1;
      v9[4] = 0;
      v35 = (unsigned __int16)gaulConvert[2 * v29[24]];
      *((_WORD *)v9 + 7) = v35;
      if ( v35 == 16 || v35 == 32 )
      {
        v9[4] = 3;
      }
      *((_QWORD *)v9 + 3) = 0LL;
      v9[5] = v34 * (((int)(v33 * v35 + 31) >> 3) & 0xFFFFFFFC);
      v36 = dword_1C031EE08[v29[24]];
      v9[9] = v36;
      v9[8] = v36;
      SURFREF::~SURFREF((SURFREF *)v70);
      NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&a6);
      return 1LL;
    }
LABEL_76:
    if ( v30 < 0x28 || v9[4] - 4 > 1 )
    {
      goto LABEL_81;
    }
    EngSetLastError(0x57u);
LABEL_79:
    SURFREF::~SURFREF((SURFREF *)v70);
    NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&a6);
    return 0LL;
  }
  if ( !*((_WORD *)v9 + 5) )
  {
    *((_WORD *)v9 + 2) = *(_WORD *)(v71 + 56);
    *((_WORD *)v9 + 3) = *((_WORD *)v29 + 30);
    *((_WORD *)v9 + 4) = 1;
    v31 = gaulConvert[2 * v29[24]];
    *((_WORD *)v9 + 5) = v31;
    if ( (unsigned __int16)v31 >= 0x10u )
    {
      *((_WORD *)v9 + 5) = 24;
    }
    SURFREF::~SURFREF((SURFREF *)v70);
    NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&a6);
    return 1LL;
  }
LABEL_81:
  XDCOBJ::XDCOBJ((XDCOBJ *)&v58);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v62);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v38) = 1;
    v39 = (DC *)HmgLockExFastOpt(v60, a1, v38, v61);
  }
  else
  {
    LOBYTE(v37) = 1;
    v39 = (DC *)HmgLockEx(a1, v37, v61);
  }
  v58 = v39;
  if ( v39 )
  {
    v40 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !v40 || (v41 = *v40) == 0 || (v42 = *(_QWORD *)(v41 + 40), v20 = v42 == v41 + 40, v43 = v42 - 40, v20) )
    {
      v43 = 0LL;
    }
    v44 = v58;
    if ( *((_WORD *)v58 + 6) == 1 )
    {
      *((_QWORD *)v58 + 271) = v43;
      *((_DWORD *)v58 + 544) = 0xFFFF;
      v44 = v58;
    }
    else if ( *((_QWORD *)v58 + 271) != v43 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v58, v43);
      goto LABEL_99;
    }
    if ( v61 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v44 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_95:
        _InterlockedDecrement((volatile signed __int32 *)v44 + 3);
        v58 = 0LL;
LABEL_96:
        DCOBJ::~DCOBJ((DCOBJ *)&v58);
        goto LABEL_79;
      }
      v45 = *((_DWORD *)v44 + 528);
      if ( v45 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v44 = v58;
        goto LABEL_95;
      }
    }
    else
    {
      if ( !*((_DWORD *)v44 + 528) )
      {
        goto LABEL_106;
      }
      *((_DWORD *)v44 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v44 = v58;
LABEL_106:
  if ( !v44 )
  {
    goto LABEL_96;
  }
  if ( (*((_DWORD *)v44 + 11) & 2) != 0 )
  {
    goto LABEL_113;
  }
  if ( !v61 )
  {
    v46 = XDCOBJ::GetUserAttr((__int64)&v58);
    if ( !v46 || (unsigned int)DC::SaveAttributes((__int64)v58, v46) )
    {
      v44 = v58;
      goto LABEL_112;
    }
LABEL_99:
    _InterlockedDecrement((volatile signed __int32 *)v58 + 3);
    v58 = 0LL;
    DCOBJ::~DCOBJ((DCOBJ *)&v58);
    goto LABEL_79;
  }
LABEL_112:
  *((_DWORD *)v44 + 11) |= 2u;
  v44 = v58;
  v59 = 1;
LABEL_113:
  if ( (*((_DWORD *)v44 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v44);
    v44 = v58;
  }
  if ( !v44 )
  {
    goto LABEL_96;
  }
  v69 = *((_QWORD *)v44 + 6);
  v68 = *((_QWORD *)v44 + 11);
  if ( (*(_DWORD *)(v69 + 40) & 0x8000) != 0 )
  {
    DIBitsInternalWorker = GreGetDIBitsInternalWorker(
                             v30,
                             (XDCOBJ *)&v58,
                             (__int64)&v69,
                             (__int64)v70,
                             &v68,
                             a1,
                             a2,
                             a3,
                             a4,
                             a5,
                             (__int64)v9,
                             v12,
                             a8,
                             a9);
    v50 = v58;
    v51 = DIBitsInternalWorker;
    if ( v58 )
    {
      if ( v59 && (*((_DWORD *)v58 + 11) & 2) != 0 )
      {
        if ( !v61 )
        {
          v52 = XDCOBJ::GetUserAttr((__int64)&v58);
          if ( v52 )
          {
            DC::RestoreAttributes((__int64)v58, v52);
          }
          v50 = v58;
        }
        *((_DWORD *)v50 + 11) &= ~2u;
        v50 = v58;
        v59 = 0;
      }
      v57 = 0;
      v53 = *(_QWORD *)v50;
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        HmgDecrementExclusiveReferenceCountExFastOpt(v60, (__int64)v58, v61, (__int64)&v57);
      }
      else
      {
        HmgDecrementExclusiveReferenceCountEx((__int64)v58, v61, (__int64)&v57);
      }
      if ( v57 )
      {
        GrepDeleteDC(v53, 0x2000000LL);
      }
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v62);
    if ( v71 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v70);
    if ( v14 )
    {
      v55 = Gre::Base::Globals(v54);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v55 + 10));
      GreReleaseSemaphoreInternal(*((_QWORD *)v55 + 10));
    }
    return v51;
  }
  else
  {
    NEEDGRELOCK::vLock((__int64)&v57, (__int64)&v58);
    if ( v71 )
    {
      if ( v71 != -24 )
      {
        v47 = *(_DWORD *)(v71 + 112);
        if ( (v47 & 0x80004000) != 0 && (v47 & 0x200) == 0 )
        {
          v13 = v71;
          GreLockDisplayDevice(*(_QWORD *)(v71 + 48));
        }
      }
    }
    v48 = GreGetDIBitsInternalWorker(
            v30,
            (XDCOBJ *)&v58,
            (__int64)&v69,
            (__int64)v70,
            &v68,
            a1,
            a2,
            a3,
            a4,
            a5,
            (__int64)v9,
            v12,
            a8,
            a9);
    if ( v13 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v13 + 48));
    }
    NEEDGRELOCK::vUnlock((__int64)&v57);
    DCOBJ::~DCOBJ((DCOBJ *)&v58);
    SURFREF::~SURFREF((SURFREF *)v70);
    NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&a6);
    return v48;
  }
}
