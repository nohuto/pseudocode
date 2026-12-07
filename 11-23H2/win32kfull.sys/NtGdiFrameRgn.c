/*
 * XREFs of NtGdiFrameRgn
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bComputeWidenedBounds@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?bSyncBrushObj@@YAHPEAVBRUSH@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?bWiden@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?GreScaleValuesInternal@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDecShareRefCntLazy0@BRUSHSELOBJ@@QEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vWidenSetupForFrameRgn@EPATHOBJ@@QEAAXAEAVXDCOBJ@@JJPEAVEXFORMOBJ@@PEAU_LINEATTRS@@@Z
 *     __security_check_cookie
 *     EngPaint
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 */

__int64 __fastcall NtGdiFrameRgn(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v6; // esi
  int v9; // r14d
  BOOL v10; // r12d
  int v11; // ebx
  int v12; // edi
  __int64 v13; // rcx
  unsigned int v14; // eax
  EPATHOBJ *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r9
  struct _RECTL v18; // xmm1
  __int64 v19; // r8
  __int64 v20; // rcx
  DC *v21; // rax
  DC *v22; // rax
  __int64 v23; // r13
  const struct _POINTL *v24; // rax
  const struct _POINTL *v25; // rax
  struct REGION *v26; // rax
  DC *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rdi
  struct ECLIPOBJ *v30; // rdx
  __int64 v31; // r15
  DC *v32; // rax
  DC *v33; // rcx
  MIX mix; // eax
  DC *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h] BYREF
  DC *v45[8]; // [rsp+50h] [rbp-B0h] BYREF
  _XFORMOBJ v46[2]; // [rsp+90h] [rbp-70h] BYREF
  int v47; // [rsp+9Ch] [rbp-64h]
  _LINEATTRS v48; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v49[16]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i rclBounds; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v51[8]; // [rsp+110h] [rbp+10h] BYREF
  BRUSHOBJ pbo; // [rsp+150h] [rbp+50h] BYREF
  int v53; // [rsp+16Ch] [rbp+6Ch]
  __int64 v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  char *v56; // [rsp+188h] [rbp+88h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]
  __int128 v58; // [rsp+1B0h] [rbp+B0h]
  int v59; // [rsp+1C8h] [rbp+C8h]
  __m128i *v60[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v61[32]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v62[4]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v63[64]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v64[8]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v65; // [rsp+2E8h] [rbp+1E8h]
  struct _RECTL v66; // [rsp+360h] [rbp+260h] BYREF
  _OWORD v67[2]; // [rsp+370h] [rbp+270h] BYREF
  int v68; // [rsp+390h] [rbp+290h]
  CLIPOBJ pco; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v70; // [rsp+3D8h] [rbp+2D8h]
  __int64 v71; // [rsp+3F0h] [rbp+2F0h]
  int v72; // [rsp+3F8h] [rbp+2F8h]
  int v73; // [rsp+420h] [rbp+320h]
  __int64 v74; // [rsp+430h] [rbp+330h]

  v6 = 0;
  v9 = 0;
  v10 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v45, a1);
  RGNOBJAPI::RGNOBJAPI((__int64)v51, a2, 1LL, 0LL);
  v11 = abs32(a4);
  v12 = abs32(a5);
  if ( !v45[0] )
  {
    goto LABEL_61;
  }
  if ( *((_WORD *)v45[0] + 6) == 1 )
  {
    if ( (*((_DWORD *)v45[0] + 9) & 0x10000) != 0 || !v51[0] || v11 <= 0 || v12 <= 0 )
    {
      goto LABEL_61;
    }
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v51) == 1 )
    {
      v9 = 1;
LABEL_61:
      v6 = v9;
      goto LABEL_62;
    }
    PATHMEMOBJ::PATHMEMOBJ((__int64)v60);
    PATHMEMOBJ::PATHMEMOBJ((__int64)v64);
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)v49, (struct XDCOBJ *)v45, 2147484164LL);
    if ( !v60[1]
      || !v65
      || !(unsigned int)RGNOBJ::bCreate((__int64)v51, (__int64)v60, (__int64)v49)
      || (v47 = 0,
          v68 = 0,
          *(_QWORD *)&v46[0].ulReserved = v67,
          memset(&v48, 0, sizeof(v48)),
          memset(v67, 0, sizeof(v67)),
          EPATHOBJ::vWidenSetupForFrameRgn(v15, (struct XDCOBJ *)v45, v11, v12, (struct EXFORMOBJ *)v46, &v48),
          !(unsigned int)EPATHOBJ::bComputeWidenedBounds((EPATHOBJ *)v64, (struct EPATHOBJ *)v60, v46, &v48))
      || !EPATHOBJ::bWiden((EPATHOBJ *)v64, v60, v46, &v48) )
    {
LABEL_59:
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v64);
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v60);
      if ( v10 )
      {
        v40 = UserReferenceDwmApiPort(v37, v36, v38, v39);
        DwmSyncFlushAndWaitForBatch(v40);
      }
      goto LABEL_61;
    }
    v44 = 0LL;
    RGNMEMOBJ::vCreate((__int64)&v44, (__int64)v64, 2LL, 0LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v44);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v43);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v43);
    if ( !v44 || !v43 )
    {
      goto LABEL_58;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v45[0] + 122) + 340LL) & 0x802) == 0x802 )
    {
      LOBYTE(v16) = 8;
      v9 = RGNOBJ::bMerge((__int64)&v43, (__int64)&v44, (__int64)v51, v16);
    }
    else
    {
      *(_QWORD *)&v66.left = 0LL;
      RGNMEMOBJ::vCreate((__int64)&v66, (__int64)v60, 1LL, 0LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v66);
      if ( *(_QWORD *)&v66.left )
      {
        LOBYTE(v17) = 8;
        v9 = RGNOBJ::bMerge((__int64)&v43, (__int64)&v44, (__int64)&v66, v17) != 0;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v66);
    }
    if ( !v9 )
    {
      goto LABEL_58;
    }
    v66 = 0LL;
    v18 = *(struct _RECTL *)(v43 + 56);
    v48.pstyle = (PFLOAT_LONG)v45;
    v66 = v18;
    if ( !ERECTL::bEmpty((ERECTL *)&v66) )
    {
      v10 = DWMSCREENREADMODIFYWRITEASSIST::bReadBackRect((DWMSCREENREADMODIFYWRITEASSIST *)&v48, &v66);
    }
    if ( (*((_DWORD *)v45[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v45, (struct ERECTL *)&v66);
    }
    if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v45) || !*(_QWORD *)(v19 + 496) )
    {
LABEL_58:
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v43);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v44);
      goto LABEL_59;
    }
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v62);
    DEVLOCKOBJ::bLock((__int64)v61, (__int64)v45, 0LL);
    v20 = v43;
    v21 = v45[0];
    if ( !v43 )
    {
      *((_DWORD *)v45[0] + 9) |= 0x10u;
    }
    *((_QWORD *)v21 + 141) = v20;
    v22 = v45[0];
    v23 = *((_QWORD *)v45[0] + 62);
    if ( (v61[24] & 1) != 0 )
    {
      if ( (unsigned int)DC::bTightenRao(v45[0]) )
      {
        if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
        {
          v24 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)v45);
          if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v66, v24, 1) )
          {
            v66 = 0LL;
          }
        }
        else
        {
          v25 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)v45);
          ERECTL::bOffsetAdd((ERECTL *)&v66, v25, 0);
        }
        GreScaleValuesInternal(v45, &v66.left, 4u);
        v26 = XDCOBJ::prgnEffRao(v45);
        v70 = 0LL;
        v71 = 0LL;
        v72 = 0;
        v73 = 1;
        v74 = 0LL;
        XCLIPOBJ::vSetup((__int64)&pco, (__int64)v26, (__int64)&v66, 0LL);
        if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
        {
          v27 = v45[0];
          *((_DWORD *)v45[0] + 9) |= 0x10u;
          *((_QWORD *)v27 + 141) = 0LL;
        }
        else
        {
          v28 = *(_QWORD *)(v23 + 128);
          v29 = *((_QWORD *)v45[0] + 11);
          v53 = -1;
          v57 = 0LL;
          v58 = 0LL;
          pbo.pvRbrush = 0LL;
          pbo.flColorType = 0;
          v54 = 0LL;
          v55 = 0LL;
          v59 = 0;
          BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)&v48, a3);
          v31 = *(_QWORD *)&v48.fl;
          v9 = 0;
          if ( *(_QWORD *)&v48.fl )
          {
            if ( (*((_DWORD *)v45[0] + 9) & 0xE0) != 0 && (*(_DWORD *)(*(_QWORD *)&v48.fl + 40LL) & 0x100) == 0 )
            {
              rclBounds = (__m128i)pco.rclBounds;
              XDCOBJ::vAccumulateTight((XDCOBJ *)v45, v30, &rclBounds);
            }
            bSyncBrushObj((struct BRUSH *)v31);
            LODWORD(v42) = 1;
            EBRUSHOBJ::vInitBrush((__int64)&pbo, (__int64)v45[0], v31, v29, v28, v23, v42);
            v33 = v45[0];
            v56 = (char *)v45[0] + 176;
            if ( (*(_DWORD *)(v31 + 40) & 0x100) != 0 )
            {
              *((_DWORD *)v45[0] + 9) |= 0x10u;
              *((_QWORD *)v33 + 141) = 0LL;
            }
            else
            {
              mix = EBRUSHOBJ::mixBest(
                      (EBRUSHOBJ *)&pbo,
                      *(_BYTE *)(*((_QWORD *)v45[0] + 122) + 212LL),
                      *(_BYTE *)(*((_QWORD *)v45[0] + 122) + 213LL));
              ++*(_DWORD *)(v23 + 92);
              EngPaint((SURFOBJ *)((v23 + 24) & -(__int64)(v23 != 0)), &pco, &pbo, (POINTL *)v45[0] + 149, mix);
              v35 = v45[0];
              v9 = 1;
              *((_DWORD *)v45[0] + 9) |= 0x10u;
              *((_QWORD *)v35 + 141) = 0LL;
            }
            BRUSHSELOBJ::vDecShareRefCntLazy0((BRUSHSELOBJ *)&v48);
          }
          else
          {
            v32 = v45[0];
            *((_DWORD *)v45[0] + 9) |= 0x10u;
            *((_QWORD *)v32 + 141) = 0LL;
          }
          BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)&v48);
          EBRUSHOBJ::vDelete((__int64)&pbo);
        }
        goto LABEL_55;
      }
      v22 = v45[0];
    }
    *((_DWORD *)v22 + 9) |= 0x10u;
    *((_QWORD *)v22 + 141) = 0LL;
    v9 = XDCOBJ::bFullScreen((XDCOBJ *)v45);
LABEL_55:
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v61);
    if ( v62[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v62);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v63);
    goto LABEL_58;
  }
  v13 = *((_QWORD *)v45[0] + 6);
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 40);
  }
  else
  {
    v14 = 0;
  }
  TraceLoggingWriteUnsupportedGdiUsage(21, v14, *((unsigned __int16 *)v45[0] + 6), 2LL, 0LL);
  EngSetLastError(0x57u);
LABEL_62:
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v51);
  DCOBJ::~DCOBJ((DCOBJ *)v45);
  return v6;
}
