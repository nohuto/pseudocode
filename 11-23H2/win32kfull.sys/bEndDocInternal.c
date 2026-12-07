/*
 * XREFs of ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 * Callers:
 *     NtGdiAbortDoc
 *     NtGdiEndDoc
 *     NtGdiStartPage
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?UMPDServer@@YAHPEAVSURFACE@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall bEndDocInternal(__int64 a1, unsigned int a2, __int16 a3)
{
  DC *v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // ebx
  Gre::Base *v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  struct SURFACE *v12; // rdi
  int v13; // esi
  int v14; // r15d
  __int64 v15; // rdx
  int v16; // r14d
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  DC *v20; // rax
  SURFACE *v21; // rcx
  int v22; // edx
  XDCOBJ *v24; // [rsp+28h] [rbp-49h] BYREF
  DC *v25[4]; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v26[32]; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v27[4]; // [rsp+78h] [rbp+7h] BYREF
  _OWORD v28[2]; // [rsp+98h] [rbp+27h] BYREF
  __int64 v29; // [rsp+F0h] [rbp+7Fh] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v25, a1);
  if ( !v25[0]
    || (*((_DWORD *)v25[0] + 9) & 0x200800) != 0
    || *((_WORD *)v25[0] + 6) != a3
    || !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v25)
    || (a1 & 0x7F0000) == 0x10000
    || (a1 & 0x7F0000) == 0x660000 )
  {
    goto LABEL_41;
  }
  v7 = *((unsigned int *)v6 + 27);
  if ( *((_DWORD *)v6 + 26) > (int)v7 )
  {
    GreRestoreDC(a1, v7);
    v6 = v25[0];
  }
  *((_DWORD *)v6 + 9) |= 0x200000u;
  v8 = 1;
  v9 = v25[0];
  v10 = *((_QWORD *)v25[0] + 6);
  v29 = v10;
  v11 = *(_DWORD *)(v10 + 40);
  if ( (v11 & 1) != 0 || !*(_QWORD *)(v10 + 2536) )
  {
LABEL_41:
    EngSetLastError(0x3EBu);
    DCOBJ::~DCOBJ((DCOBJ *)v25);
    return 0LL;
  }
  else
  {
    v24 = 0LL;
    v12 = (struct SURFACE *)*((_QWORD *)v25[0] + 62);
    if ( (v11 & 0x8000) != 0 )
    {
      v24 = (XDCOBJ *)v25;
      if ( (*((_DWORD *)v25[0] + 11) & 2) != 0 )
      {
        XDCOBJ::RestoreAttributesHelper((XDCOBJ *)v25);
        *((_DWORD *)v25[0] + 11) &= ~2u;
      }
    }
    if ( !UmpdSecurityGateNoUmpdObj(v9) || *(_QWORD *)(v29 + 2936) )
    {
      v13 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v29 + 2936))(
              ((unsigned __int64)v12 + 24) & -(__int64)(v12 != 0LL),
              a2);
    }
    else
    {
      v13 = 0;
    }
    RESTORESAVEDCATTRS::vDone(&v24);
    v14 = *(_DWORD *)(v29 + 40) & 0x8000;
    *((_WORD *)v25[0] + 1044) = -1;
    UMPDServer(v12);
    DC::pSurface(v25[0], 0LL);
    v16 = 0;
    *((_DWORD *)v25[0] + 79) |= 0xFu;
    v17 = *((_QWORD *)v25[0] + 14);
    if ( *((_DWORD *)v25[0] + 26) - 1 > 0 )
    {
      while ( 1 )
      {
        XDCOBJ::XDCOBJ((XDCOBJ *)v27);
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v28);
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          LOBYTE(v19) = 1;
          v20 = (DC *)HmgLockIgnoreOwnerFastOpt(v27[2], v17, v19);
        }
        else
        {
          LOBYTE(v18) = 1;
          v20 = (DC *)HmgLockIgnoreOwner(v17, v18);
        }
        v27[0] = v20;
        if ( !v20 )
        {
LABEL_32:
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v28);
          goto LABEL_33;
        }
        if ( !*((_QWORD *)v20 + 62) )
        {
          XDCOBJ::vUnlockFast((XDCOBJ *)v27);
          goto LABEL_32;
        }
        v21 = (SURFACE *)*((_QWORD *)v20 + 62);
        v22 = *((_DWORD *)v21 + 28);
        if ( (v22 & 0x800) != 0 )
        {
          break;
        }
        if ( v22 >= 0 )
        {
          SURFACE::vDec_cRef(v21);
          goto LABEL_28;
        }
LABEL_29:
        DC::pSurface(v20, 0LL);
        *(_DWORD *)(v27[0] + 316LL) |= 0xFu;
        v17 = *(_QWORD *)(v27[0] + 112LL);
        XDCOBJ::vUnlockFast((XDCOBJ *)v27);
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v28);
        if ( ++v16 >= *((_DWORD *)v25[0] + 26) - 1 )
        {
          goto LABEL_33;
        }
      }
      DEC_SHARE_REF_CNT();
LABEL_28:
      v20 = (DC *)v27[0];
      goto LABEL_29;
    }
LABEL_33:
    LOBYTE(v15) = 1;
    PDEVOBJ::vDisableSurface((__int64)&v29, v15);
    *((_DWORD *)v25[0] + 9) &= ~0x200000u;
    if ( !v14 || !v13 )
    {
      v8 = 0;
    }
    if ( v24 )
    {
      XDCOBJ::vSaveAttributesAlways(v24);
    }
    if ( v25[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v25);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v26);
    return v8;
  }
}
