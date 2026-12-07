/*
 * XREFs of GrePlgBlt
 * Callers:
 *     NtGdiPlgBlt
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@AEAVXDCOBJ@@0@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bEqualExtents@BLTRECORD@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bRotated@BLTRECORD@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vExtrema@BLTRECORD@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePlgBlt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONG a4,
        LONG a5,
        int a6,
        int a7,
        HSURF a8,
        int a9,
        int a10,
        int a11)
{
  unsigned int v12; // edi
  int valid; // eax
  __int64 v17; // r9
  DC *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  struct SURFACE *v21; // rax
  struct SURFACE *v22; // rax
  unsigned int v23; // ebx
  int v24; // eax
  __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // ebx
  unsigned __int8 v28; // r9
  ULONG v29; // ecx
  DC *v30[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v32[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v34[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v35; // [rsp+100h] [rbp+0h]
  _BYTE v36[24]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v37[320]; // [rsp+120h] [rbp+20h] BYREF
  struct _POINTL v38[2]; // [rsp+260h] [rbp+160h] BYREF
  __int64 v39; // [rsp+270h] [rbp+170h] BYREF
  __int64 v40; // [rsp+280h] [rbp+180h]
  __int64 v41; // [rsp+288h] [rbp+188h]
  __int64 v42; // [rsp+290h] [rbp+190h]
  __int64 v43; // [rsp+298h] [rbp+198h]
  struct SURFACE *v44; // [rsp+2A0h] [rbp+1A0h]
  struct SURFACE *v45; // [rsp+2A8h] [rbp+1A8h]
  __int64 v46; // [rsp+2B0h] [rbp+1B0h]
  _BYTE v47[8]; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v48; // [rsp+2C0h] [rbp+1C0h]
  _BYTE v49[56]; // [rsp+2D0h] [rbp+1D0h] BYREF
  int v50; // [rsp+308h] [rbp+208h]
  int v51; // [rsp+30Ch] [rbp+20Ch]
  int v52; // [rsp+310h] [rbp+210h]
  int v53; // [rsp+314h] [rbp+214h]
  int v54; // [rsp+318h] [rbp+218h]
  int v55; // [rsp+31Ch] [rbp+21Ch]
  int v56; // [rsp+320h] [rbp+220h]
  int v57; // [rsp+324h] [rbp+224h]
  int v58; // [rsp+330h] [rbp+230h]
  int v59; // [rsp+334h] [rbp+234h]

  v12 = 0;
  v46 = 0LL;
  v59 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v30, a1);
  DCOBJ::DCOBJ((DCOBJ *)v32, a3);
  if ( !v30[0] || !v32[0] || (*((_DWORD *)v30[0] + 9) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    goto LABEL_57;
  }
  bSpDwmValidateSurface((struct XDCOBJ *)v32, a4, a5, a6, a7);
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v37, (struct XDCOBJ *)v30, (struct XDCOBJ *)v32);
  if ( (v37[112] & 1) == 0 )
  {
    if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v30) || (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v32) )
    {
      v12 = 1;
    }
    goto LABEL_8;
  }
  valid = XDCOBJ::bValidSurf((XDCOBJ *)v30);
  v17 = v32[0];
  if ( !valid
    || !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v32)
    || (*(_DWORD *)(*(_QWORD *)(v17 + 496) + 112LL) & 0x10000000) != 0 )
  {
    v18 = v30[0];
    v19 = *((_QWORD *)v30[0] + 122);
    if ( (*(_DWORD *)(v19 + 152) & 0x1000) != 0 )
    {
      GreDCSelectBrush((__int64)v30[0], *(_QWORD *)(v19 + 160));
      v18 = v30[0];
      v17 = v32[0];
    }
    v20 = *(_QWORD *)(v17 + 976);
    if ( (*(_DWORD *)(v20 + 152) & 0x1000) != 0 )
    {
      GreDCSelectBrush(v17, *(_QWORD *)(v20 + 160));
      v18 = v30[0];
      v17 = v32[0];
    }
    if ( (*((_DWORD *)v18 + 8) == 2 || !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v32))
      && (*((_DWORD *)v18 + 9) & 0xE0) != 0 )
    {
      EXFORMOBJ::vInit((__int64)v38, (__int64)v30, 516LL, 0LL);
      if ( !(unsigned int)EXFORMOBJ::bXform((__int64)v38, a2, (__int64)v49, 3LL) )
      {
LABEL_53:
        v29 = 87;
LABEL_54:
        EngSetLastError(v29);
        goto LABEL_26;
      }
      BLTRECORD::vExtrema((BLTRECORD *)v38);
      BLTRECORD::vBound((BLTRECORD *)v38, (struct ERECTL *)v36);
      XDCOBJ::vAccumulate((XDCOBJ *)v30, (struct ERECTL *)v36);
      v18 = v30[0];
      v17 = v32[0];
    }
    if ( (*(_DWORD *)(v17 + 36) & 1) == 0 )
    {
      LOBYTE(v12) = *((_QWORD *)v18 + 62) == 0LL;
LABEL_8:
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v37);
      DCOBJ::~DCOBJ((DCOBJ *)v32);
      DCOBJ::~DCOBJ((DCOBJ *)v30);
      BLTRECORD::~BLTRECORD((BLTRECORD *)v38);
      return v12;
    }
  }
  v21 = XDCOBJ::pSurfaceEff((XDCOBJ *)v32);
  if ( !(unsigned int)SrcSurfaceAccessCheck(v21)
    || (v22 = XDCOBJ::pSurfaceEff((XDCOBJ *)v30), !(unsigned int)DestSurfaceAccessCheck(v22)) )
  {
    v29 = 5;
    goto LABEL_54;
  }
  EXFORMOBJ::vInit((__int64)v38, (__int64)v30, 516LL, 0LL);
  v44 = XDCOBJ::pSurfaceEff((XDCOBJ *)v30);
  v40 = *((_QWORD *)v44 + 16);
  v41 = *((_QWORD *)v30[0] + 11);
  EXFORMOBJ::vInit((__int64)&v39, (__int64)v32, 516LL, 0LL);
  v45 = XDCOBJ::pSurfaceEff((XDCOBJ *)v32);
  v42 = *((_QWORD *)v45 + 16);
  v43 = *(_QWORD *)(v32[0] + 88LL);
  if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                       (Gre::Base *)v47,
                       0LL,
                       *((_DWORD *)v30[0] + 30),
                       v42,
                       v40,
                       v43,
                       v41,
                       *(_DWORD *)(*((_QWORD *)v30[0] + 122) + 184LL),
                       *(_DWORD *)(*((_QWORD *)v30[0] + 122) + 176LL),
                       a11,
                       0) )
  {
    v59 |= 2u;
    v48 = 0LL;
    if ( (*(_DWORD *)(v39 + 32) & 1) != 0 && (unsigned int)BLTRECORD::Src(v38, a4, a5, a6, a7) )
    {
      if ( a8 )
      {
        SURFREF::SURFREF((SURFREF *)v34, (__int64)a8);
        if ( !v35 )
        {
          EngSetLastError(6u);
          SURFREF::~SURFREF((SURFREF *)v34);
          goto LABEL_26;
        }
        INC_SHARE_REF_CNT(v35);
        v23 = 65540;
        v59 |= 0x30000u;
        v46 = v35;
        v58 = 43724;
        if ( *(_WORD *)(v35 + 100) || *(_DWORD *)(v35 + 96) != 1 )
        {
          EngSetLastError(6u);
          if ( v35 )
          {
            DEC_SHARE_REF_CNT();
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v34);
          v27 = 0;
          goto LABEL_51;
        }
        v54 = a9;
        v56 = a9 + v52 - v50;
        v55 = a10;
        v57 = a10 + v53 - v51;
        DEC_SHARE_REF_CNT();
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v34);
      }
      else
      {
        v46 = 0LL;
        v23 = 4;
        v58 = 52428;
      }
      if ( (unsigned int)EXFORMOBJ::bXform((__int64)v38, a2, (__int64)v49, 3LL) )
      {
        v24 = BLTRECORD::bRotated((BLTRECORD *)v38);
        v25 = *((_QWORD *)v30[0] + 122);
        if ( v24 )
        {
          v26 = BLTRECORD::bRotate((struct _POINTFIX *)v38, v30, (struct DCOBJ *)v32, v23, *(_BYTE *)(v25 + 215));
        }
        else
        {
          v28 = *(_BYTE *)(v25 + 215);
          if ( v28 != 4 && BLTRECORD::bEqualExtents((BLTRECORD *)v38) )
          {
            v27 = BLTRECORD::bBitBlt((BLTRECORD *)v38, v30, (struct DCOBJ *)v32, v23);
            DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v37);
            if ( v32[0] )
            {
              XDCOBJ::vUnlockFast((XDCOBJ *)v32);
            }
            UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v33);
            if ( v30[0] )
            {
              XDCOBJ::vUnlockFast((XDCOBJ *)v30);
            }
            UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v31);
            goto LABEL_52;
          }
          v26 = BLTRECORD::bStretch((BLTRECORD *)v38, v30, (struct DCOBJ *)v32, v23, v28);
        }
        v27 = v26;
LABEL_51:
        DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v37);
        DCOBJ::~DCOBJ((DCOBJ *)v32);
        DCOBJ::~DCOBJ((DCOBJ *)v30);
LABEL_52:
        BLTRECORD::~BLTRECORD((BLTRECORD *)v38);
        return v27;
      }
    }
    goto LABEL_53;
  }
LABEL_26:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v37);
LABEL_57:
  DCOBJ::~DCOBJ((DCOBJ *)v32);
  DCOBJ::~DCOBJ((DCOBJ *)v30);
  BLTRECORD::~BLTRECORD((BLTRECORD *)v38);
  return 0LL;
}
