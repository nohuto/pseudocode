/*
 * XREFs of ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 * Callers:
 *     NtGdiInvertRgn
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?GreScaleValuesInternal@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngPaint
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 */

__int64 __fastcall NtGdiInvertRgnInternal(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r15
  int v5; // edi
  int v6; // esi
  DC *v7; // rcx
  __int64 v8; // rcx
  DC *v9; // rax
  __int64 v10; // rdi
  const struct _POINTL *v11; // rax
  const struct _POINTL *v13; // rax
  struct REGION *v14; // rax
  struct ECLIPOBJ *v15; // rdx
  DC *v16; // r8
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  DC *v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[7]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v20[2]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i rclBounds; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v22[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-18h]
  _BYTE v24[32]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v25[4]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v26[64]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v27[4]; // [rsp+1E0h] [rbp+E0h] BYREF
  CLIPOBJ pco; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v29; // [rsp+228h] [rbp+128h]
  __int64 v30; // [rsp+240h] [rbp+140h]
  int v31; // [rsp+248h] [rbp+148h]
  int v32; // [rsp+270h] [rbp+170h]
  __int64 v33; // [rsp+280h] [rbp+180h]

  DCOBJ::DCOBJ((DCOBJ *)v18, a1);
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  if ( !v18[0] || (*((_DWORD *)v18[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_37;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v20, (struct XDCOBJ *)v18, 2147484164LL);
  v6 = *(_DWORD *)(*((_QWORD *)v18[0] + 122) + 340LL) & 0x802;
  RGNOBJAPI::RGNOBJAPI((__int64)v19, a2, 1LL, 0LL);
  if ( !v19[0] )
  {
LABEL_36:
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v19);
LABEL_37:
    v3 = v5;
    goto LABEL_38;
  }
  if ( v6 == 2050 )
  {
LABEL_10:
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v19) == 1 )
    {
      goto LABEL_33;
    }
    v7 = v18[0];
    *(_OWORD *)v27 = *(_OWORD *)(v19[0] + 56LL);
    if ( (*((_DWORD *)v18[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v18, (struct ERECTL *)v27);
      v7 = v18[0];
    }
    if ( !*((_QWORD *)v7 + 62) )
    {
LABEL_33:
      v5 = 1;
    }
    else
    {
      DLODCOBJ::DLODCOBJ((DLODCOBJ *)v25);
      DEVLOCKOBJ::bLock((__int64)v24, (__int64)v18, 0LL);
      v8 = v19[0];
      v9 = v18[0];
      if ( !v19[0] )
      {
        *((_DWORD *)v18[0] + 9) |= 0x10u;
      }
      *((_QWORD *)v9 + 141) = v8;
      v10 = *((_QWORD *)v18[0] + 62);
      if ( (v24[24] & 1) != 0 && (unsigned int)DC::bTightenRao(v18[0]) )
      {
        if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
        {
          v11 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)v18);
          if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)v27, v11, 1) )
          {
            *(_OWORD *)v27 = 0LL;
          }
        }
        else
        {
          v13 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)v18);
          ERECTL::bOffsetAdd((ERECTL *)v27, v13, 0);
        }
        GreScaleValuesInternal(v18, v27, 4u);
        v14 = XDCOBJ::prgnEffRao(v18);
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0;
        v32 = 1;
        v33 = 0LL;
        XCLIPOBJ::vSetup((__int64)&pco, (__int64)v14, (__int64)v27, 0LL);
        if ( !ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
        {
          if ( (*((_DWORD *)v18[0] + 9) & 0xE0) != 0 )
          {
            rclBounds = (__m128i)pco.rclBounds;
            XDCOBJ::vAccumulateTight((XDCOBJ *)v18, v15, &rclBounds);
          }
          ++*(_DWORD *)(v10 + 92);
          EngPaint((SURFOBJ *)(v10 + 24), &pco, 0LL, 0LL, 0x606u);
        }
        v16 = v18[0];
        v5 = 1;
      }
      else
      {
        v5 = XDCOBJ::bFullScreen((XDCOBJ *)v18);
      }
      *((_DWORD *)v16 + 9) |= 0x10u;
      *((_QWORD *)v16 + 141) = 0LL;
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v24);
      if ( v25[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v25);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v26);
    }
    if ( v6 != 2050 )
    {
      REGION::vDeleteREGION(v19[0]);
      v19[0] = v4;
    }
    goto LABEL_36;
  }
  PATHMEMOBJ::PATHMEMOBJ((__int64)v22);
  if ( v23 )
  {
    if ( !v20[0] || !(unsigned int)RGNOBJ::bCreate((__int64)v19, (__int64)v22, (__int64)v20) )
    {
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v22);
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v19);
      DCOBJ::~DCOBJ((DCOBJ *)v18);
      return 0LL;
    }
    v17 = 0LL;
    RGNMEMOBJ::vCreate((__int64)&v17, (__int64)v22, 1LL, 0LL);
    if ( v17 )
    {
      v4 = v19[0];
      v19[0] = v17;
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v22);
      goto LABEL_10;
    }
  }
  EngSetLastError(8u);
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v22);
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v19);
LABEL_38:
  DCOBJ::~DCOBJ((DCOBJ *)v18);
  return v3;
}
