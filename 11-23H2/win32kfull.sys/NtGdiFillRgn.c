/*
 * XREFs of NtGdiFillRgn
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?bSyncBrushObj@@YAHPEAVBRUSH@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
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
 *     __security_check_cookie
 *     EngPaint
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 */

__int64 __fastcall NtGdiFillRgn(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v10; // r12d
  __int64 v11; // rcx
  DC *v12; // rax
  __int64 v13; // r13
  const struct _POINTL *v14; // rax
  const struct _POINTL *v15; // rax
  struct REGION *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdi
  struct ECLIPOBJ *v19; // rdx
  struct BRUSH *v20; // r15
  MIX mix; // eax
  DC *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // [rsp+30h] [rbp-D0h]
  BOOL v29; // [rsp+40h] [rbp-C0h]
  DC *v30[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h]
  _QWORD v33[7]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v34[2]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i rclBounds; // [rsp+E8h] [rbp-18h] BYREF
  BRUSHOBJ pbo; // [rsp+100h] [rbp+0h] BYREF
  int v37; // [rsp+11Ch] [rbp+1Ch]
  __int64 v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  char *v40; // [rsp+138h] [rbp+38h]
  __int64 v41; // [rsp+158h] [rbp+58h]
  __int128 v42; // [rsp+160h] [rbp+60h]
  int v43; // [rsp+178h] [rbp+78h]
  struct BRUSH *v44[10]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v45[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v46; // [rsp+1E8h] [rbp+E8h]
  _BYTE v47[32]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v48[4]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v49[64]; // [rsp+2A0h] [rbp+1A0h] BYREF
  struct _RECTL v50; // [rsp+2E0h] [rbp+1E0h] BYREF
  CLIPOBJ pco; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v52; // [rsp+328h] [rbp+228h]
  __int64 v53; // [rsp+340h] [rbp+240h]
  int v54; // [rsp+348h] [rbp+248h]
  int v55; // [rsp+370h] [rbp+270h]
  __int64 v56; // [rsp+380h] [rbp+280h]

  v4 = 0;
  v29 = 0;
  v6 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v30, a1);
  v32 = 0LL;
  if ( !v30[0] )
  {
    goto LABEL_53;
  }
  if ( *((_WORD *)v30[0] + 6) != 1 )
  {
    v7 = *((_QWORD *)v30[0] + 6);
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 40);
    }
    else
    {
      v8 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(21, v8, *((unsigned __int16 *)v30[0] + 6), 1LL, 0LL);
    EngSetLastError(0x57u);
    goto LABEL_7;
  }
  if ( (*((_DWORD *)v30[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_53;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v34, (struct XDCOBJ *)v30, 2147484164LL);
  v10 = *(_DWORD *)(*((_QWORD *)v30[0] + 122) + 340LL) & 0x802;
  RGNOBJAPI::RGNOBJAPI((__int64)v33, a2, 0LL, 0LL);
  if ( !v33[0] )
  {
LABEL_51:
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v33);
    if ( v29 )
    {
      v27 = UserReferenceDwmApiPort(v24, v23, v25, v26);
      DwmSyncFlushAndWaitForBatch(v27);
    }
LABEL_53:
    v4 = v6;
    goto LABEL_54;
  }
  if ( v10 == 2050 )
  {
LABEL_16:
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v33) == 1 )
    {
      goto LABEL_48;
    }
    v50 = 0LL;
    v50 = *(struct _RECTL *)(v33[0] + 56LL);
    if ( (*((_DWORD *)v30[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v30, (struct ERECTL *)&v50);
    }
    v44[3] = (struct BRUSH *)v30;
    if ( !ERECTL::bEmpty((ERECTL *)&v50) )
    {
      v29 = DWMSCREENREADMODIFYWRITEASSIST::bReadBackRect((DWMSCREENREADMODIFYWRITEASSIST *)v44, &v50);
    }
    if ( !*((_QWORD *)v30[0] + 62) )
    {
LABEL_48:
      v6 = 1;
    }
    else
    {
      DLODCOBJ::DLODCOBJ((DLODCOBJ *)v48);
      DEVLOCKOBJ::bLock((__int64)v47, (__int64)v30, 0LL);
      v11 = v33[0];
      v12 = v30[0];
      if ( !v33[0] )
      {
        *((_DWORD *)v30[0] + 9) |= 0x10u;
      }
      *((_QWORD *)v12 + 141) = v11;
      v13 = *((_QWORD *)v30[0] + 62);
      if ( (v47[24] & 1) != 0 && (unsigned int)DC::bTightenRao(v30[0]) )
      {
        if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
        {
          v14 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)v30);
          if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v50, v14, 1) )
          {
            v50 = 0LL;
          }
        }
        else
        {
          v15 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)v30);
          ERECTL::bOffsetAdd((ERECTL *)&v50, v15, 0);
        }
        GreScaleValuesInternal(v30, &v50.left, 4u);
        v16 = XDCOBJ::prgnEffRao(v30);
        v52 = 0LL;
        v53 = 0LL;
        v54 = 0;
        v55 = 1;
        v56 = 0LL;
        XCLIPOBJ::vSetup((__int64)&pco, (__int64)v16, (__int64)&v50, 0LL);
        if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
        {
          v6 = 1;
        }
        else
        {
          v17 = *(_QWORD *)(v13 + 128);
          v18 = *((_QWORD *)v30[0] + 11);
          v37 = -1;
          v41 = 0LL;
          v42 = 0LL;
          pbo.pvRbrush = 0LL;
          pbo.flColorType = 0;
          v38 = 0LL;
          v39 = 0LL;
          v43 = 0;
          BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v44, a3);
          v20 = 0LL;
          if ( v44[0] )
          {
            v20 = v44[0];
          }
          if ( v20 )
          {
            if ( (*((_DWORD *)v30[0] + 9) & 0xE0) != 0 && (*((_DWORD *)v20 + 10) & 0x100) == 0 )
            {
              rclBounds = (__m128i)pco.rclBounds;
              XDCOBJ::vAccumulateTight((XDCOBJ *)v30, v19, &rclBounds);
            }
            bSyncBrushObj(v20);
            LODWORD(v28) = 1;
            EBRUSHOBJ::vInitBrush((__int64)&pbo, (__int64)v30[0], (__int64)v20, v18, v17, v13, v28);
            v40 = (char *)v30[0] + 176;
            if ( (*((_DWORD *)v20 + 10) & 0x100) == 0 )
            {
              mix = EBRUSHOBJ::mixBest(
                      (EBRUSHOBJ *)&pbo,
                      *(_BYTE *)(*((_QWORD *)v30[0] + 122) + 212LL),
                      *(_BYTE *)(*((_QWORD *)v30[0] + 122) + 213LL));
              ++*(_DWORD *)(v13 + 92);
              EngPaint((SURFOBJ *)(v13 + 24), &pco, &pbo, (POINTL *)v30[0] + 149, mix);
              v6 = 1;
            }
            BRUSHSELOBJ::vDecShareRefCntLazy0((BRUSHSELOBJ *)v44);
          }
          BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v44);
          EBRUSHOBJ::vDelete((__int64)&pbo);
        }
      }
      else
      {
        v6 = XDCOBJ::bFullScreen((XDCOBJ *)v30);
      }
      v22 = v30[0];
      *((_DWORD *)v30[0] + 9) |= 0x10u;
      *((_QWORD *)v22 + 141) = 0LL;
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v47);
      if ( v48[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v48);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v49);
    }
    if ( v10 != 2050 )
    {
      REGION::vDeleteREGION(v33[0]);
      v33[0] = v32;
    }
    goto LABEL_51;
  }
  PATHMEMOBJ::PATHMEMOBJ((__int64)v45);
  if ( v46 )
  {
    if ( !v34[0] || !(unsigned int)RGNOBJ::bCreate((__int64)v33, (__int64)v45, (__int64)v34) )
    {
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v45);
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v33);
LABEL_7:
      DCOBJ::~DCOBJ((DCOBJ *)v30);
      return 0LL;
    }
    v31 = 0LL;
    RGNMEMOBJ::vCreate((__int64)&v31, (__int64)v45, 1LL, 0LL);
    if ( v31 )
    {
      v32 = v33[0];
      v33[0] = v31;
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v45);
      goto LABEL_16;
    }
  }
  EngSetLastError(8u);
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v45);
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v33);
LABEL_54:
  DCOBJ::~DCOBJ((DCOBJ *)v30);
  return v4;
}
