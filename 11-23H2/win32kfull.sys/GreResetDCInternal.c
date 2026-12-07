/*
 * XREFs of GreResetDCInternal
 * Callers:
 *     NtGdiResetDC
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall GreResetDCInternal(__int64 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  HDC v5; // r14
  int *v6; // r15
  BOOL v7; // esi
  int v8; // r12d
  __int64 v9; // r13
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // r15d
  BOOL v19; // r14d
  __int64 v20; // rax
  DC *v21; // rdx
  void (__fastcall *v22)(_QWORD, _QWORD); // rax
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  bool v28; // zf
  void (__fastcall *v29)(__int64, _QWORD, _QWORD); // rax
  __int64 v31; // [rsp+28h] [rbp-C1h]
  __int64 v32; // [rsp+48h] [rbp-A1h]
  __int64 v33; // [rsp+58h] [rbp-91h] BYREF
  __int64 v34; // [rsp+60h] [rbp-89h] BYREF
  __int64 v35; // [rsp+68h] [rbp-81h] BYREF
  DC *v36[4]; // [rsp+78h] [rbp-71h] BYREF
  _BYTE v37[32]; // [rsp+98h] [rbp-51h] BYREF
  __int64 v38[4]; // [rsp+B8h] [rbp-31h] BYREF
  char v39[96]; // [rsp+D8h] [rbp-11h] BYREF

  v5 = (HDC)a1;
  v6 = a3;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v38, a1);
  v11 = v38[0];
  if ( !v38[0] )
  {
LABEL_6:
    EngSetLastError(6u);
LABEL_7:
    v15 = v38[0];
    goto LABEL_8;
  }
  if ( *(_WORD *)(v38[0] + 12) > 1u )
  {
    if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      LODWORD(v33) = v14;
      v35 = 0x1000000LL;
      v34 = 67261LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        byte_1C0323F9C,
        v13,
        v14,
        (__int64)&v34,
        (__int64)&v35,
        (__int64)&v33,
        (__int64)&v34 + 4);
    }
    goto LABEL_6;
  }
  v8 = *(_DWORD *)(v38[0] + 36) & 0x800;
  if ( v8 )
  {
    DC::bMakeInfoDC(v38[0], 0LL);
    v11 = v38[0];
  }
  v16 = *(_QWORD *)(v11 + 48);
  v17 = *(_QWORD *)(v16 + 1680);
  *(_QWORD *)(v16 + 1680) = 0LL;
  v15 = v38[0];
  v35 = v17;
  if ( (*(_DWORD *)(v38[0] + 36) & 0x100) == 0 && *(_DWORD *)(v38[0] + 32) != 1 && (*(_DWORD *)(v16 + 40) & 0x80u) != 0 )
  {
    v18 = *(_DWORD *)(v38[0] + 108);
    v19 = *(_QWORD *)(v38[0] + 496) != 0LL;
    v7 = v19;
    if ( (unsigned int)XDCOBJ::bCleanDC((__int64)v38, 0LL) )
    {
      if ( *(_DWORD *)(v16 + 8) == 1 )
      {
        LODWORD(v32) = 0;
        v20 = hdcOpenDCW((__int64)word_1C031336C, a2, 0LL, 0LL, *(_QWORD *)(v16 + 2536), v35, a4, a5, v32);
        v9 = v20;
        if ( v20 )
        {
          *(_QWORD *)(v16 + 2536) = 0LL;
          DCOBJ::DCOBJ((DCOBJ *)v36, v20);
          v21 = v36[0];
          if ( v36[0] )
          {
            if ( v18 > 0 )
            {
              *((_DWORD *)v36[0] + 27) = *((_DWORD *)v36[0] + 26);
              v21 = v36[0];
            }
            *((_QWORD *)v21 + 259) = *(_QWORD *)(v38[0] + 2072);
            *(_QWORD *)(v38[0] + 2072) = 0LL;
            *((_QWORD *)v36[0] + 260) = *(_QWORD *)(v38[0] + 2080);
            *(_QWORD *)(v38[0] + 2080) = 0LL;
            v22 = *(void (__fastcall **)(_QWORD, _QWORD))(v16 + 2720);
            if ( v22 )
            {
              v22(*(_QWORD *)(v16 + 1768), *(_QWORD *)(*((_QWORD *)v36[0] + 6) + 1768LL));
            }
            if ( IsGlobalsOptimizationFeatureEnabled() )
            {
              v24 = Gre::Base::Globals(v23);
            }
            else
            {
              v24 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
            }
            if ( IsGlobalsOptimizationFeatureEnabled() )
            {
              GreAcquireHmgrSemaphore((__int64)v24);
            }
            else
            {
              GreAcquireHmgrSemaphore();
            }
            LOBYTE(v31) = 1;
            HmgSwapLockedHandleContents(a1, 0LL, v9, 0LL, v31);
            if ( IsGlobalsOptimizationFeatureEnabled() )
            {
              GreReleaseHmgrSemaphore((__int64)v24);
            }
            else
            {
              GreReleaseHmgrSemaphore(v25);
            }
            v10 = 1;
          }
          else
          {
            EngSetLastError(6u);
          }
          if ( v36[0] )
          {
            XDCOBJ::vUnlockFast((XDCOBJ *)v36);
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v37);
          v7 = v19;
        }
      }
    }
    v5 = (HDC)a1;
    v6 = a3;
    goto LABEL_7;
  }
LABEL_8:
  if ( v15 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v38);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v39);
  if ( v10 )
  {
    GrepDeleteDC(v9, 0x400000LL);
    DCOBJ::DCOBJ((DCOBJ *)v36, (__int64)v5);
    if ( v36[0] )
    {
      v33 = *((_QWORD *)v36[0] + 6);
      if ( v7 )
      {
        if ( !(unsigned int)PDEVOBJ::bMakeSurface((__int64)&v33, 0LL) )
        {
          goto LABEL_47;
        }
        DC::pSurface(v36[0], *(struct SURFACE **)(v33 + 2528));
        v26 = v33;
        v27 = *(_QWORD *)(v33 + 2528);
        v28 = (*(_DWORD *)(v27 + 112) & 0x2000000) == 0;
        *v6 = *(_DWORD *)(v27 + 112) & 0x2000000;
        if ( !v28 )
        {
          *((_QWORD *)v36[0] + 64) = *(_QWORD *)(*(_QWORD *)(v26 + 2528) + 56LL);
        }
        DC::bSetDefaultRegion((__int64)v36[0]);
        v29 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v33 + 2944);
        if ( v29 )
        {
          v29((*(_QWORD *)(v33 + 2528) + 24LL) & -(__int64)(*(_QWORD *)(v33 + 2528) != 0LL), 0LL, 0LL);
        }
        else
        {
LABEL_47:
          v10 = 0;
        }
        if ( !v10 )
        {
          goto LABEL_53;
        }
      }
      else
      {
        *v6 = 0;
      }
      if ( v8 )
      {
        DC::bMakeInfoDC((__int64)v36[0], 1LL);
      }
    }
    else
    {
      EngSetLastError(6u);
      v10 = 0;
    }
LABEL_53:
    if ( v36[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v36);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v37);
  }
  return v10;
}
