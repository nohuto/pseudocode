/*
 * XREFs of NtGdiPatBlt
 * Callers:
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 *     ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     DrawThumb2
 *     DxgkEngColorFillViaGDI
 *     EraseBitmap
 *     GreStretchBltInternal
 *     MNEraseBackground
 *     xxxDrawCaptionBar
 *     xxxDrawState
 *     xxxMNDrawFullNC
 *     xxxPaintMenuBar
 *     xxxSoundSentry
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     GreMaskBlt
 */

__int64 __fastcall NtGdiPatBlt(__int64 a1, LONG a2, LONG a3, int a4, int a5, int a6)
{
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // r8d
  int v13; // edx
  LONG v14; // ecx
  __int64 v15; // rcx
  struct SURFACE *v16; // rsi
  __int64 v17; // rdx
  unsigned int locked; // eax
  __int64 UserAttr; // rax
  __int64 v20; // rdi
  _DWORD v22[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  unsigned int v26; // [rsp+98h] [rbp-68h]
  _OWORD v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-40h] BYREF
  int v29; // [rsp+CCh] [rbp-34h]
  __int128 v30; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-20h]
  int v32; // [rsp+E8h] [rbp-18h]
  _QWORD v33[4]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v34[2]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v35; // [rsp+130h] [rbp+30h]
  __int64 v36; // [rsp+138h] [rbp+38h]
  __int64 v37; // [rsp+140h] [rbp+40h]
  __int64 v38; // [rsp+148h] [rbp+48h]
  int v39[2]; // [rsp+150h] [rbp+50h] BYREF
  int v40; // [rsp+158h] [rbp+58h]
  int v41; // [rsp+15Ch] [rbp+5Ch]

  v10 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v23);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v27);
  XDCOBJ::vLock((XDCOBJ *)&v23, a1);
  if ( v23 )
  {
    v11 = (BYTE2(a6) << 8) | BYTE2(a6);
    if ( ((BYTE2(a6) ^ (unsigned __int8)(4 * BYTE2(a6))) & 0xCC) == 0 )
    {
      EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v28, (struct XDCOBJ *)&v23, 516LL);
      v10 = 1;
      v12 = *(_DWORD *)(v28 + 32);
      if ( (v12 & 1) == 0 )
      {
        v10 = GreMaskBlt(a1, a2, a3, a4, a5, 0LL, 0, 0, 0LL, 0, 0, v11 << 16, 0);
        goto LABEL_24;
      }
      v39[1] = a3;
      v13 = a4 + a2;
      v14 = a2;
      v39[0] = a2;
      v40 = a4 + a2;
      v41 = a5 + a3;
      if ( (v12 & 0x43) != 0x43 )
      {
        bCvtPts1(v28, v39, 2LL);
        v13 = v40;
        v14 = v39[0];
      }
      if ( v29 )
      {
        v39[0] = v14 + 1;
        v40 = v13 + 1;
      }
      ERECTL::vOrder((ERECTL *)v39);
      if ( !ERECTL::bEmpty((ERECTL *)v39) )
      {
        if ( (*(_DWORD *)(v23 + 36) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate((XDCOBJ *)&v23, (struct ERECTL *)v39);
        }
        if ( ((gajRop3[BYTE2(a6)] | gajRop3[(unsigned __int64)((BYTE2(a6) << 8) | (unsigned int)BYTE2(a6)) >> 8]) & 0xB2) != 0 )
        {
          bSpDwmValidateSurface((struct XDCOBJ *)&v23, a2, a3, a4, a5);
        }
        XDCOBJ::XDCOBJ((XDCOBJ *)v33);
        UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v34);
        v35 = 256;
        v30 = 0LL;
        v31 = 0LL;
        v32 = 0;
        v33[0] = 0LL;
        v38 = 0LL;
        v37 = 0LL;
        v36 = 0LL;
        if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)&v30, (__int64)&v23, 0LL) )
        {
          v15 = v23;
          v16 = *(struct SURFACE **)(v23 + 496);
          if ( !v16 )
          {
LABEL_20:
            DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v30);
            if ( v33[0] )
            {
              DLODCOBJ::vUnlock((DLODCOBJ *)v33);
            }
            UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v34);
            goto LABEL_24;
          }
          v17 = *(_QWORD *)(v23 + 976);
          if ( (*(_DWORD *)(v17 + 152) & 0x1000) != 0 )
          {
            GreDCSelectBrush(v23, *(_QWORD *)(v17 + 160));
            v15 = v23;
          }
          locked = GrePatBltLockedDC(
                     (struct XDCOBJ *)&v23,
                     (struct EXFORMOBJ *)*(unsigned int *)(*(_QWORD *)(v15 + 976) + 188LL),
                     (struct ERECTL *)v39,
                     v11,
                     v16,
                     *(_DWORD *)(*(_QWORD *)(v15 + 976) + 184LL),
                     *(_DWORD *)(*(_QWORD *)(v15 + 976) + 176LL),
                     *(_DWORD *)(*(_QWORD *)(v15 + 976) + 188LL),
                     *(_DWORD *)(*(_QWORD *)(v15 + 976) + 180LL));
        }
        else
        {
          locked = XDCOBJ::bFullScreen((XDCOBJ *)&v23);
        }
        v10 = locked;
        goto LABEL_20;
      }
    }
  }
LABEL_24:
  if ( v23 )
  {
    if ( v24 && (*(_DWORD *)(v23 + 44) & 2) != 0 )
    {
      if ( !v26 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v23);
        if ( UserAttr )
        {
          DC::RestoreAttributes(v23, UserAttr);
        }
      }
      *(_DWORD *)(v23 + 44) &= ~2u;
      v24 = 0;
    }
    v22[0] = 0;
    v20 = *(_QWORD *)v23;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v25, v23, v26, (__int64)v22);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx(v23, v26, (__int64)v22);
    }
    if ( v22[0] )
    {
      GrepDeleteDC(v20, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v27);
  return v10;
}
