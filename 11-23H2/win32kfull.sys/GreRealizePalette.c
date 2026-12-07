/*
 * XREFs of GreRealizePalette
 * Callers:
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     xxxRealizePalette
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0MDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?ptransMatchAPal@@YAPEAU_TRANSLATE@@PEAVDC@@VXEPALOBJ@@1HPEAK2@Z
 *     ?RestoreAttributes@XDCOBJ@@AEAAXXZ
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 *     memmove
 */

__int64 __fastcall GreRealizePalette(__int64 a1)
{
  Gre::Base *v1; // rcx
  __int64 v2; // rax
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  Gre::Base *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 CurrentProcessWin32Process; // rax
  int v9; // eax
  _DWORD *v10; // rdx
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // rsi
  __int64 v13; // rdi
  void *v14; // rcx
  _DWORD *v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // rcx
  _DWORD *matched; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  int v22; // eax
  _DWORD *v23; // rdx
  Gre::Base *v24; // rcx
  __int64 v25; // rdi
  void *v26; // rcx
  _DWORD *v27; // rcx
  __int64 v28; // rbx
  void (__fastcall *v29)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // r10
  _DWORD *v30; // r8
  char *v31; // r10
  unsigned int v32; // r9d
  unsigned int v33; // ebx
  __int64 v35; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+38h] [rbp-C8h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  Gre::Base *v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h]
  _QWORD *v44; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v45[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v48[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v49[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v50[32]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v51[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v52[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v53; // [rsp+130h] [rbp+30h] BYREF
  Gre::Base *v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  _QWORD v56[4]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v57[40]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v58; // [rsp+198h] [rbp+98h]
  __int64 v59; // [rsp+1A0h] [rbp+A0h]
  int v60; // [rsp+1F8h] [rbp+F8h] BYREF
  int v61; // [rsp+200h] [rbp+100h] BYREF
  int v62; // [rsp+208h] [rbp+108h] BYREF

  v62 = 0;
  v61 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v49, a1);
  v2 = v49[0];
  if ( !v49[0] )
  {
    goto LABEL_97;
  }
  v3 = Gre::Base::Globals(v1);
  v41 = *(Gre::Base **)(v49[0] + 48);
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v60);
  NEEDGRELOCK::vLock((__int64)v48, (__int64)&v41);
  v47 = *((_QWORD *)v41 + 7);
  GreAcquireSemaphore(v47);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v56);
  v4 = v41;
  v59 = 0LL;
  v53 = 0LL;
  v58 = 0LL;
  v56[0] = 0LL;
  v55 = 1;
  if ( (*((_DWORD *)v41 + 10) & 1) != 0 )
  {
    Gre::Base::Globals(v41);
    *(_QWORD *)&v53 = *((_QWORD *)v41 + 6);
    v54 = v41;
    GreAcquireSemaphore(v53);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v53, 11LL);
    v4 = v41;
  }
  v5 = *((_QWORD *)v4 + 222);
  v40 = v5;
  v6 = *(_QWORD **)(v49[0] + 88);
  v44 = v6;
  v7 = *v6;
  if ( (*((_DWORD *)v4 + 535) & 0x100) != 0 )
  {
    v46 = *((_QWORD *)v3 + 5);
    GreAcquireSemaphore(v46);
    if ( v7 != *((_QWORD *)v3 + 479) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v49[0] + 976) + 208LL) != 1
        || ((unsigned __int16)v7 | ((unsigned int)v7 >> 8) & 0xFF0000) != ((unsigned __int16)*((_DWORD *)v3 + 958) | (*((_DWORD *)v3 + 958) >> 8) & 0xFF0000) )
      {
        goto LABEL_102;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( *((_QWORD *)v3 + 480) != CurrentProcessWin32Process )
      {
LABEL_102:
        if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v44) )
        {
          goto LABEL_82;
        }
        if ( v6[10] )
        {
          v9 = XEPALOBJ::ulTime((XEPALOBJ *)&v40);
          if ( *v10 == v9 )
          {
            goto LABEL_82;
          }
        }
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          v12 = Gre::Base::Globals(v11);
        }
        else
        {
          v12 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
        }
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          GreAcquireHmgrSemaphore((__int64)v12);
        }
        else
        {
          GreAcquireHmgrSemaphore();
        }
        v13 = v6[5];
        while ( v13 )
        {
          MDCOBJ::MDCOBJ((MDCOBJ *)v45, v13);
          if ( !v45[0] )
          {
            goto LABEL_44;
          }
          *(_DWORD *)(*(_QWORD *)(v45[0] + 976LL) + 152LL) = *(_DWORD *)(*(_QWORD *)(v49[0] + 976) + 152LL) | 0xF;
          v13 = *(_QWORD *)(v45[0] + 984LL);
          XDCOBJ::RestoreAttributes((XDCOBJ *)v45);
        }
        v14 = (void *)v6[11];
        if ( v14 )
        {
          if ( v14 != (void *)v6[9] )
          {
            Win32FreePool(v14);
          }
          v6[11] = 0LL;
        }
        v15 = (_DWORD *)v6[9];
        if ( v15 )
        {
          if ( *v15 )
          {
            goto LABEL_40;
          }
          if ( (_DWORD *)v6[10] != v15 )
          {
            Win32FreePool(v15);
          }
          v6[9] = 0LL;
        }
        LODWORD(v39) = 1;
        LODWORD(v38) = 2048;
        v43 = 0;
        v42 = 0LL;
        LODWORD(v37) = 0;
        LODWORD(v36) = 0;
        LODWORD(v35) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v42,
                             1LL,
                             *(unsigned int *)(v40 + 28),
                             0LL,
                             v35,
                             v36,
                             v37,
                             v38,
                             v39) )
        {
          v16 = *(unsigned int *)(v40 + 28);
          v17 = *(_DWORD *)(v42 + 28);
          if ( (unsigned int)v16 >= v17 )
          {
            v16 = v17;
          }
          memmove(*(void **)(v42 + 112), *(const void **)(v40 + 112), 4 * v16);
          *(_DWORD *)(v42 + 60) = *(_DWORD *)(v40 + 60);
          *(_DWORD *)(v42 + 24) = *(_DWORD *)(v40 + 24);
          XEPALOBJ::vComputeCallTables((__int64)&v42);
          v6[9] = ptransMatchAPal(v18, v42, (__int64)v6, 1, &v60, &v60);
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v42);
LABEL_40:
        v6[11] = v6[10];
        if ( v6[9] )
        {
          matched = ptransMatchAPal((__int64)v15, v40, (__int64)v6, 0, &v61, &v62);
          v6[10] = matched;
          if ( !matched )
          {
            v6[10] = v6[9];
          }
        }
        else
        {
          v6[10] = 0LL;
        }
LABEL_44:
        v20 = v6[5];
        while ( v20 != v13 )
        {
          MDCOBJ::MDCOBJ((MDCOBJ *)v51, v20);
          _InterlockedDecrement((volatile signed __int32 *)(v51[0] + 12LL));
          v20 = *(_QWORD *)(v51[0] + 984LL);
          XDCOBJ::vUnlockFast((XDCOBJ *)v51);
        }
LABEL_79:
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          GreReleaseHmgrSemaphore((__int64)v12);
        }
        else
        {
          GreReleaseHmgrSemaphore();
        }
LABEL_82:
        SEMOBJ::vUnlock((SEMOBJ *)&v46);
        v4 = v41;
        v5 = v40;
        goto LABEL_83;
      }
    }
    if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v44) )
    {
      goto LABEL_82;
    }
    v21 = v6[9];
    if ( v21 )
    {
      if ( v21 == v6[10] )
      {
        v22 = XEPALOBJ::ulTime((XEPALOBJ *)&v40);
        if ( *v23 == v22 )
        {
          goto LABEL_82;
        }
      }
    }
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      v12 = Gre::Base::Globals(v24);
    }
    else
    {
      v12 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
    }
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      GreAcquireHmgrSemaphore((__int64)v12);
    }
    else
    {
      GreAcquireHmgrSemaphore();
    }
    v25 = v6[5];
    while ( v25 )
    {
      MDCOBJ::MDCOBJ((MDCOBJ *)v45, v25);
      if ( !v45[0] )
      {
        goto LABEL_75;
      }
      *(_DWORD *)(*(_QWORD *)(v45[0] + 976LL) + 152LL) = *(_DWORD *)(*(_QWORD *)(v49[0] + 976) + 152LL) | 0xF;
      v25 = *(_QWORD *)(v45[0] + 984LL);
      XDCOBJ::RestoreAttributes((XDCOBJ *)v45);
    }
    v26 = (void *)v6[11];
    if ( v26 )
    {
      if ( v26 != (void *)v6[9] )
      {
        Win32FreePool(v26);
      }
      v6[11] = 0LL;
    }
    v27 = (_DWORD *)v6[9];
    if ( v27 )
    {
      if ( *v27 )
      {
        vMatchAPal(v49[0], v40, (__int64)v6, (__int64)&v61, (__int64)&v62);
LABEL_74:
        v6[11] = v6[10];
        v6[10] = v6[9];
LABEL_75:
        v28 = v6[5];
        while ( v28 != v25 )
        {
          MDCOBJ::MDCOBJ((MDCOBJ *)v52, v28);
          _InterlockedDecrement((volatile signed __int32 *)(v52[0] + 12LL));
          v28 = *(_QWORD *)(v52[0] + 984LL);
          XDCOBJ::vUnlockFast((XDCOBJ *)v52);
        }
        goto LABEL_79;
      }
      if ( (_DWORD *)v6[10] != v27 )
      {
        Win32FreePool(v27);
      }
      v6[9] = 0LL;
    }
    v6[9] = ptransMatchAPal((__int64)v27, v40, (__int64)v6, 1, &v61, &v62);
    goto LABEL_74;
  }
LABEL_83:
  if ( v61 )
  {
    if ( (*((_DWORD *)v4 + 10) & 0x400) == 0 )
    {
      v29 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))*((_QWORD *)v4 + 217);
      if ( v29 )
      {
        v29(*(_QWORD *)(*((_QWORD *)v4 + 3) + 1768LL), &v40, 0LL, 0LL, *(_DWORD *)(v5 + 28));
        v5 = v40;
      }
    }
    if ( *(_DWORD *)(v5 + 28) == 256 )
    {
      v30 = *(_DWORD **)(v5 + 112);
      v31 = (char *)(&aPalHalftone - (_UNKNOWN *)v30);
      v32 = 0;
      while ( ((*v30 ^ *(_DWORD *)((char *)v30 + (_QWORD)v31)) & 0xFFFFFF) == 0 )
      {
        ++v32;
        ++v30;
        if ( v32 >= 0x100 )
        {
          if ( v32 == 256 )
          {
            *(_DWORD *)(v5 + 24) |= 0x100000u;
            goto LABEL_94;
          }
          break;
        }
      }
      *(_DWORD *)(v5 + 24) &= ~0x100000u;
    }
  }
LABEL_94:
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v53);
  if ( v56[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v56);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v57);
  SEMOBJ::vUnlock((SEMOBJ *)&v47);
  NEEDGRELOCK::vUnlock((__int64)v48);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v60);
  v2 = v49[0];
LABEL_97:
  v33 = v62 | (v61 << 16);
  if ( v2 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v49);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v50);
  return v33;
}
