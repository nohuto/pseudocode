/*
 * XREFs of GreGetTextFaceW
 * Callers:
 *     NtGdiGetTextFaceW
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bGotFonts@PDEVOBJ@@QEBAHXZ
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     memmove
 */

__int64 __fastcall GreGetTextFaceW(__int64 a1, int a2, void *a3, int a4)
{
  int v5; // r15d
  __int64 v7; // rdx
  __int64 v8; // r8
  DC *v9; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  DC *v15; // rdx
  int v16; // ebx
  DC *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  int v25; // edi
  __int64 v26; // rdx
  int v27; // edi
  int v28; // edi
  Gre::Base *v29; // rcx
  __int64 v30; // rdi
  struct PFE *v31; // rax
  int v32; // ecx
  const wchar_t *v33; // r14
  __int64 v34; // rcx
  void *v35; // rax
  int v36; // edx
  __int64 v37; // rsi
  const wchar_t *v38; // r15
  int v39; // r12d
  __int64 v40; // rax
  __int64 v41; // rsi
  const wchar_t *v42; // r15
  int v43; // r12d
  __int64 v44; // rax
  __int64 UserAttr; // rax
  __int64 v46; // rbx
  int v48; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v49[3]; // [rsp+3Ch] [rbp-55h] BYREF
  DC *v50; // [rsp+48h] [rbp-49h] BYREF
  int v51; // [rsp+50h] [rbp-41h]
  __int64 v52; // [rsp+58h] [rbp-39h]
  unsigned int v53; // [rsp+60h] [rbp-31h]
  _OWORD v54[2]; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v55; // [rsp+88h] [rbp-9h] BYREF
  _QWORD *v56; // [rsp+90h] [rbp-1h] BYREF
  __int64 v57; // [rsp+98h] [rbp+7h] BYREF
  __int64 v58; // [rsp+A0h] [rbp+Fh]
  struct _POINTL v59; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v60[7]; // [rsp+B0h] [rbp+1Fh] BYREF

  v5 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v50);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v54);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v8) = 1;
    v9 = (DC *)HmgLockExFastOpt(v52, a1, v8, v53);
  }
  else
  {
    LOBYTE(v7) = 1;
    v9 = (DC *)HmgLockEx(a1, v7, v53);
  }
  v50 = v9;
  if ( v9 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v11 = *ThreadWin32Thread) == 0
      || (v12 = (_QWORD *)(v11 + 40), v13 = *v12 == (_QWORD)v12, v14 = *v12 - 40LL, v13) )
    {
      v14 = 0LL;
    }
    v15 = v50;
    if ( *((_WORD *)v50 + 6) == 1 )
    {
      *((_QWORD *)v50 + 271) = v14;
      *((_DWORD *)v50 + 544) = 0xFFFF;
      v15 = v50;
    }
    else if ( *((_QWORD *)v50 + 271) != v14 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v50, v14);
      goto LABEL_18;
    }
    if ( v53 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v15 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_15:
        _InterlockedAdd((volatile signed __int32 *)v15 + 3, 0xFFFFFFFF);
LABEL_19:
        v17 = 0LL;
        v50 = 0LL;
        goto LABEL_87;
      }
      v16 = *((_DWORD *)v15 + 528);
      if ( v16 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v15 = v50;
        goto LABEL_15;
      }
    }
    else
    {
      if ( !*((_DWORD *)v15 + 528) )
      {
        goto LABEL_26;
      }
      *((_DWORD *)v15 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet(v18);
  }
  v15 = v50;
LABEL_26:
  if ( v15 )
  {
    if ( (*((_DWORD *)v15 + 11) & 2) != 0 )
    {
      goto LABEL_33;
    }
    if ( v53 )
    {
LABEL_32:
      *((_DWORD *)v15 + 11) |= 2u;
      v15 = v50;
      v51 = 1;
LABEL_33:
      if ( (*((_DWORD *)v15 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v15);
        v15 = v50;
      }
      if ( !v15 )
      {
        goto LABEL_101;
      }
      v56 = (_QWORD *)*((_QWORD *)v15 + 6);
      if ( !(unsigned int)PDEVOBJ::bGotFonts((PDEVOBJ *)&v56) )
      {
        PDEVOBJ::bGetDeviceFonts((PDEVOBJ *)&v56);
      }
      LOBYTE(v20) = 10;
      v21 = *(_QWORD *)(*((_QWORD *)v50 + 122) + 296LL);
      v22 = HmgShareLock(v21, v20);
      v57 = v22;
      v24 = v22;
      if ( !v22 )
      {
        goto LABEL_84;
      }
      if ( (*(_DWORD *)(v22 + 28) & 1) != 0 )
      {
        UserGetHDEV();
        v25 = *(_DWORD *)(v24 + 24);
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v24);
        v24 = 0LL;
        if ( !v56 )
        {
          goto LABEL_84;
        }
        v27 = v25 - 4;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            if ( v28 == 1 )
            {
              v21 = v56[180];
            }
          }
          else
          {
            v21 = v56[179];
          }
        }
        else
        {
          v21 = v56[178];
        }
        LOBYTE(v26) = 10;
        v24 = HmgShareLock(v21, v26);
        v57 = v24;
      }
      if ( !v24 )
      {
LABEL_86:
        v17 = v50;
LABEL_87:
        if ( v17 )
        {
          if ( v51 && (*((_DWORD *)v17 + 11) & 2) != 0 )
          {
            if ( !v53 )
            {
              UserAttr = XDCOBJ::GetUserAttr((__int64)&v50);
              if ( UserAttr )
              {
                DC::RestoreAttributes((__int64)v50, UserAttr);
              }
              v17 = v50;
            }
            *((_DWORD *)v17 + 11) &= ~2u;
            v17 = v50;
            v51 = 0;
          }
          v48 = 0;
          v46 = *(_QWORD *)v17;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v52, (__int64)v50, v53, (__int64)&v48);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v50, v53, (__int64)&v48);
          }
          if ( v48 )
          {
            GrepDeleteDC(v46, 0x2000000LL);
          }
        }
        goto LABEL_101;
      }
      if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v23) >= 0 )
      {
        v58 = *((_QWORD *)Gre::Base::Globals(v29) + 6);
        v30 = v58;
        v60[0] = v58;
        GreAcquireSemaphore(v58);
        v55 = 0;
        v49[0] = 0;
        v59 = 0LL;
        v31 = LFONTOBJ::ppfeMapFont((LFONTOBJ *)&v57, (float **)&v50, &v55, &v59, v49, 0);
        if ( !v31 )
        {
          SEMOBJ::vUnlock((SEMOBJ *)v60);
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v24);
          DCOBJ::~DCOBJ((DCOBJ *)&v50);
          return 0LL;
        }
        v32 = 0;
        if ( (v49[0] & 2) == 0 || (v33 = (const wchar_t *)(v24 + 304), !*(_WORD *)(v24 + 304)) )
        {
          v34 = *((_QWORD *)v31 + 4);
          v33 = (const wchar_t *)(v34 + *(int *)(v34 + 8));
          v32 = (*(_DWORD *)(v34 + 48) >> 27) & 1;
        }
        v35 = a3;
        if ( a3 )
        {
          v36 = a2;
          if ( a2 >= 1 )
          {
            v37 = -1LL;
            if ( a4 && v32 )
            {
              v38 = v33;
              v39 = 0;
              if ( *v33 )
              {
                do
                {
                  if ( !_wcsicmp((const wchar_t *)(v24 + 304), v38) )
                  {
                    break;
                  }
                  v40 = -1LL;
                  do
                  {
                    ++v40;
                  }
                  while ( v38[v40] );
                  v39 += v40 + 1;
                  v38 = &v33[v39];
                }
                while ( *v38 );
                v30 = v58;
                v35 = a3;
                v36 = a2;
              }
              if ( *v38 )
              {
                v33 = v38;
              }
            }
            do
            {
              ++v37;
            }
            while ( v33[v37] );
            v5 = v37 + 1;
            if ( v36 < (int)v37 + 1 )
            {
              v5 = v36;
            }
            memmove(v35, v33, 2LL * v5);
            *((_WORD *)a3 + v5 - 1) = 0;
          }
        }
        else
        {
          v41 = -1LL;
          if ( a4 && v32 )
          {
            v42 = v33;
            v43 = 0;
            if ( *v33 )
            {
              do
              {
                if ( !_wcsicmp((const wchar_t *)(v24 + 304), v42) )
                {
                  break;
                }
                v44 = -1LL;
                do
                {
                  ++v44;
                }
                while ( v42[v44] );
                v43 += v44 + 1;
                v42 = &v33[v43];
              }
              while ( *v42 );
              v30 = v58;
            }
            if ( *v42 )
            {
              v33 = v42;
            }
          }
          do
          {
            ++v41;
          }
          while ( v33[v41] );
          v5 = v41 + 1;
        }
        if ( v30 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v30);
          GreReleaseSemaphoreInternal(v30);
        }
      }
LABEL_84:
      if ( v24 )
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v24);
      }
      goto LABEL_86;
    }
    v19 = XDCOBJ::GetUserAttr((__int64)&v50);
    if ( !v19 || (unsigned int)DC::SaveAttributes((__int64)v50, v19) )
    {
      v15 = v50;
      goto LABEL_32;
    }
LABEL_18:
    _InterlockedAdd((volatile signed __int32 *)v50 + 3, 0xFFFFFFFF);
    goto LABEL_19;
  }
LABEL_101:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v54);
  return (unsigned int)v5;
}
