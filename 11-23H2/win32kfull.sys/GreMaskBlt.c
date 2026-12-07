/*
 * XREFs of GreMaskBlt
 * Callers:
 *     ?GrePolyPatBltInternal@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     NtGdiMaskBlt
 *     NtGdiPatBlt
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bEqualExtents@BLTRECORD@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?bXform@EXFORMOBJ@@QEAAHAEAVERECTL@@@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?Msk@BLTRECORD@@QEAAHHHHH@Z
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?Trg@BLTRECORD@@QEAAHHHHH@Z
 *     ?TrgPlg@BLTRECORD@@QEAAHHHHH@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GreMaskBlt(
        __int64 a1,
        LONG a2,
        LONG a3,
        int a4,
        int a5,
        HDC a6,
        LONG a7,
        LONG a8,
        HSURF a9,
        LONG a10,
        LONG a11,
        unsigned int a12,
        int a13)
{
  unsigned int v14; // ebx
  int v16; // ecx
  int v17; // esi
  unsigned int v18; // eax
  DC *v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  struct SURFACE *v23; // rax
  HDC v24; // rdx
  ULONG v25; // ecx
  int v26; // edx
  __int64 v27; // rdx
  int v28; // ecx
  unsigned int v29; // edi
  __int64 v31; // [rsp+30h] [rbp-D0h]
  DC *v34[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v36[4]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v37[2]; // [rsp+D0h] [rbp-30h] BYREF
  HDC v38[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v39[32]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v40; // [rsp+120h] [rbp+20h]
  _BYTE v41[320]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v42; // [rsp+270h] [rbp+170h] BYREF
  int v43; // [rsp+278h] [rbp+178h]
  int v44; // [rsp+27Ch] [rbp+17Ch]
  struct _POINTL v45[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v46[2]; // [rsp+290h] [rbp+190h] BYREF
  __int64 v47; // [rsp+2A0h] [rbp+1A0h]
  __int64 v48; // [rsp+2A8h] [rbp+1A8h]
  __int64 v49; // [rsp+2B0h] [rbp+1B0h]
  __int64 v50; // [rsp+2B8h] [rbp+1B8h]
  __int64 v51; // [rsp+2C0h] [rbp+1C0h]
  struct SURFACE *v52; // [rsp+2C8h] [rbp+1C8h]
  __int64 v53; // [rsp+2D0h] [rbp+1D0h]
  _BYTE v54[8]; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v55; // [rsp+2E0h] [rbp+1E0h]
  int v56; // [rsp+328h] [rbp+228h]
  int v57; // [rsp+32Ch] [rbp+22Ch]
  int v58; // [rsp+330h] [rbp+230h]
  int v59; // [rsp+334h] [rbp+234h]
  LONG v60; // [rsp+338h] [rbp+238h]
  LONG v61; // [rsp+33Ch] [rbp+23Ch]
  int v62; // [rsp+340h] [rbp+240h]
  int v63; // [rsp+344h] [rbp+244h]
  __int64 v64; // [rsp+348h] [rbp+248h]
  unsigned int v65; // [rsp+350h] [rbp+250h]
  int v66; // [rsp+354h] [rbp+254h]

  v14 = 0;
  v42 = a1;
  v38[0] = a6;
  v53 = 0LL;
  v66 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v34, a1);
  if ( !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v34) )
  {
    if ( v34[0] )
    {
      v16 = *((_DWORD *)v34[0] + 9);
      if ( (v16 & 0x10000) == 0 )
      {
        if ( (v16 & 0xE0) != 0 )
        {
          EXFORMOBJ::vQuickInit((EXFORMOBJ *)v38, (struct XDCOBJ *)v34, 516LL);
          v43 = a2 + a4;
          LODWORD(v42) = a2;
          HIDWORD(v42) = a3;
          v44 = a3 + a5;
          if ( !(unsigned int)EXFORMOBJ::bXform((EXFORMOBJ *)v38, (struct _POINTL *)&v42) )
          {
LABEL_76:
            DCOBJ::~DCOBJ((DCOBJ *)v34);
            goto LABEL_82;
          }
          ERECTL::vOrder((ERECTL *)&v42);
          XDCOBJ::vAccumulate((XDCOBJ *)v34, (struct ERECTL *)&v42);
        }
        v14 = 1;
        goto LABEL_76;
      }
    }
LABEL_9:
    EngSetLastError(0x57u);
    goto LABEL_76;
  }
  if ( (*((_DWORD *)v34[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_9;
  }
  if ( !a9 || BYTE2(a12) == HIBYTE(a12) )
  {
    v17 = (unsigned __int8)gajRop3[BYTE2(a12)];
    v65 = BYTE2(a12) | (BYTE2(a12) << 8);
  }
  else
  {
    SURFREF::SURFREF((SURFREF *)v39, (__int64)a9);
    if ( !v40 )
    {
      EngSetLastError(6u);
      SURFREF::~SURFREF((SURFREF *)v39);
      goto LABEL_76;
    }
    v53 = v40;
    if ( *(_WORD *)(v40 + 100) || *(_DWORD *)(v40 + 96) != 1 )
    {
      EngSetLastError(6u);
      if ( v40 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v39);
      goto LABEL_76;
    }
    INC_SHARE_REF_CNT(v40);
    v66 |= 0x30000u;
    v65 = HIWORD(a12);
    v17 = (unsigned __int8)gajRop3[BYTE2(a12)] | (unsigned __int8)gajRop3[(unsigned __int64)HIWORD(a12) >> 8] | 0x10000;
    if ( v40 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v39);
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)v36);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v37);
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v41);
  if ( (v17 & 0xD4) != 0 && (XDCOBJ::vLock((XDCOBJ *)v36, (__int64)v38[0]), v36[0]) )
  {
    bSpDwmValidateSurface((struct XDCOBJ *)v36, a7, a8, a4, a5);
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v41, (struct XDCOBJ *)v34, (struct XDCOBJ *)v36);
  }
  else
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v41, (struct XDCOBJ *)v34);
  }
  if ( (v41[112] & 1) == 0 )
  {
    v18 = XDCOBJ::bFullScreen((XDCOBJ *)v34);
LABEL_74:
    v14 = v18;
    goto LABEL_75;
  }
  v51 = *((_QWORD *)v34[0] + 62);
  EXFORMOBJ::vInit((__int64)v45, (__int64)v34, 516LL, 0LL);
  v19 = v34[0];
  v47 = *(_QWORD *)(v51 + 128);
  v48 = *((_QWORD *)v34[0] + 11);
  if ( (v17 & 0xD4) != 0 )
  {
    if ( !v36[0] )
    {
      goto LABEL_70;
    }
    if ( !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v36)
      || _bittest((const signed __int32 *)(*(_QWORD *)(v20 + 496) + 112LL), 0x1Cu) )
    {
      if ( _bittest((const signed __int32 *)XDCOBJ::pSurfaceEff((XDCOBJ *)v36) + 28, 0x1Cu)
        && *(_DWORD *)(v21 + 32) == 2
        && (*(_DWORD *)(v21 + 36) & 0xE0) != 0 )
      {
        EXFORMOBJ::vQuickInit((EXFORMOBJ *)v38, (struct XDCOBJ *)v34, 516LL);
        LODWORD(v42) = a2;
        HIDWORD(v42) = a3;
        v43 = a2 + a4;
        v44 = a3 + a5;
        if ( (unsigned int)EXFORMOBJ::bXform((EXFORMOBJ *)v38, (struct _POINTL *)&v42) )
        {
          ERECTL::vOrder((ERECTL *)&v42);
          XDCOBJ::vAccumulate((XDCOBJ *)v34, (struct ERECTL *)&v42);
          XDCOBJ::vAccumulateTight((XDCOBJ *)v34, (struct ERECTL *)&v42);
        }
        DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v41);
        DCOBJ::~DCOBJ((DCOBJ *)v36);
        v14 = 1;
        goto LABEL_76;
      }
      if ( (*(_DWORD *)(v22 + 36) & 1) == 0 )
      {
        goto LABEL_75;
      }
    }
    v23 = XDCOBJ::pSurfaceEff((XDCOBJ *)v36);
    if ( !(unsigned int)SrcSurfaceAccessCheck(v23) )
    {
      goto LABEL_65;
    }
    v52 = XDCOBJ::pSurfaceEff((XDCOBJ *)v36);
    v49 = *((_QWORD *)v52 + 16);
    v50 = *(_QWORD *)(v36[0] + 88LL);
    EXFORMOBJ::vInit((__int64)v46, (__int64)v36, 516LL, 0LL);
    if ( (*(_DWORD *)(v46[0] + 32LL) & 1) == 0 || !(unsigned int)BLTRECORD::Src(v45, a7, a8, a4, a5) )
    {
      goto LABEL_70;
    }
    if ( (v17 & 0x10000) != 0 )
    {
      v60 = a10;
      v62 = a10 + v58 - v56;
      v61 = a11;
      v63 = a11 + v59 - v57;
    }
    if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                          (Gre::Base *)v54,
                          0LL,
                          *((_DWORD *)v34[0] + 30),
                          v49,
                          v47,
                          v50,
                          v48,
                          *(_DWORD *)(*((_QWORD *)v34[0] + 122) + 184LL),
                          *(_DWORD *)(*((_QWORD *)v34[0] + 122) + 176LL),
                          a13,
                          0) )
    {
      goto LABEL_75;
    }
    v66 |= 2u;
  }
  else
  {
    v52 = 0LL;
    if ( (v17 & 0x10000) == 0 )
    {
      goto LABEL_56;
    }
    v24 = (HDC)v42;
    if ( v38[0] )
    {
      v24 = v38[0];
    }
    XDCOBJ::vLock((XDCOBJ *)v36, (__int64)v24);
    if ( !v36[0] )
    {
      v25 = 6;
LABEL_52:
      EngSetLastError(v25);
LABEL_75:
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v41);
      DCOBJ::~DCOBJ((DCOBJ *)v36);
      goto LABEL_76;
    }
    EXFORMOBJ::vInit((__int64)v46, (__int64)v36, 516LL, 0LL);
    if ( (*(_DWORD *)(v46[0] + 32LL) & 1) == 0 || !(unsigned int)BLTRECORD::Msk(v45, a10, a11, a4, a5) )
    {
      goto LABEL_70;
    }
  }
  v19 = v34[0];
LABEL_56:
  if ( (v17 & 0xE8) != 0 )
  {
    v26 = *(_DWORD *)(*((_QWORD *)v19 + 122) + 152LL);
    v55 = (__int64)v19 + 1200;
    if ( (v26 & 0x1000) != 0 )
    {
      GreDCSelectBrush((__int64)v19, *(_QWORD *)(*((_QWORD *)v19 + 122) + 160LL));
      v19 = v34[0];
    }
    v27 = *((_QWORD *)v19 + 122);
    v28 = *(_DWORD *)(v27 + 152);
    if ( (v28 & 1) != 0 || (*((_DWORD *)v19 + 79) & 1) != 0 )
    {
      LODWORD(v31) = 1;
      *(_DWORD *)(v27 + 152) = v28 & 0xFFFFFFFE;
      *((_DWORD *)v34[0] + 79) &= ~1u;
      EBRUSHOBJ::vInitBrush(v55, (__int64)v34[0], *((_QWORD *)v34[0] + 17), v48, v47, v51, v31);
      v19 = v34[0];
    }
    v64 = *((_QWORD *)v19 + 149);
  }
  else
  {
    v55 = 0LL;
  }
  if ( !(unsigned int)DestSurfaceAccessCheck(*((struct SURFACE **)v19 + 62)) )
  {
LABEL_65:
    v25 = 5;
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v45 + 32LL) & 1) == 0 )
  {
    if ( (unsigned int)BLTRECORD::TrgPlg((BLTRECORD *)v45, a2, a3, a4, a5) )
    {
      v18 = BLTRECORD::bRotate(
              (struct _POINTFIX *)v45,
              v34,
              (struct DCOBJ *)v36,
              v17,
              *(_BYTE *)(*((_QWORD *)v34[0] + 122) + 215LL));
      goto LABEL_74;
    }
    goto LABEL_70;
  }
  if ( !(unsigned int)BLTRECORD::Trg(v45, a2, a3, a4, a5) )
  {
LABEL_70:
    v25 = 87;
    goto LABEL_52;
  }
  if ( (v17 & 0xD4) != 0 && !BLTRECORD::bEqualExtents((BLTRECORD *)v45) )
  {
    v18 = BLTRECORD::bStretch(
            (BLTRECORD *)v45,
            v34,
            (struct DCOBJ *)v36,
            v17,
            *(_BYTE *)(*((_QWORD *)v34[0] + 122) + 215LL));
    goto LABEL_74;
  }
  v29 = BLTRECORD::bBitBlt((BLTRECORD *)v45, v34, (struct DCOBJ *)v36, v17);
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v41);
  if ( v36[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v36);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v37);
  if ( v34[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v34);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v35);
  v14 = v29;
LABEL_82:
  BLTRECORD::~BLTRECORD((BLTRECORD *)v45);
  return v14;
}
