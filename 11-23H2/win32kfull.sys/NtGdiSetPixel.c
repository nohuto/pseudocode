/*
 * XREFs of NtGdiSetPixel
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtGdiSetPixel(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v7; // ebx
  DC *v8; // rcx
  DC *v9; // rdi
  __int64 v10; // r13
  struct REGION *v11; // rax
  struct ECLIPOBJ *v12; // rdx
  DC *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdi
  int IsCMYKColor; // r12d
  Gre::Base *v17; // rcx
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  struct Gre::Base::SESSION_GLOBALS *v19; // r15
  int v20; // ecx
  int v21; // eax
  int (*v22)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v23; // rdx
  int v24; // r8d
  struct _POINTL v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  DC *v27[4]; // [rsp+70h] [rbp-90h] BYREF
  char v28[32]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int NearestIndexFromColorref; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+C0h] [rbp-40h]
  unsigned int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  __int128 v37; // [rsp+110h] [rbp+10h]
  int v38; // [rsp+128h] [rbp+28h]
  _BYTE v39[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v40[32]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v41[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v42[64]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v43; // [rsp+1D0h] [rbp+D0h] BYREF

  v7 = -1;
  DCOBJ::DCOBJ((DCOBJ *)v27, a1);
  v8 = v27[0];
  if ( !v27[0] )
  {
LABEL_44:
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v28);
    return v7;
  }
  if ( (*((_DWORD *)v27[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_42;
  }
  v26[0] = (struct _POINTL)__PAIR64__(a3, a2);
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v39, (struct XDCOBJ *)v27, 516LL);
  EXFORMOBJ::bXform((EXFORMOBJ *)v39, v26, 1LL);
  *(struct _POINTL *)&v43 = v26[0];
  DWORD2(v43) = v26[0].x + 1;
  v8 = v27[0];
  HIDWORD(v43) = v26[0].y + 1;
  if ( (*((_DWORD *)v27[0] + 9) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)v27, (struct ERECTL *)&v43);
    v8 = v27[0];
  }
  if ( !*((_QWORD *)v8 + 62) )
  {
LABEL_42:
    if ( v8 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v27);
    }
    goto LABEL_44;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v40);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v40, (__int64)v27, 0LL) )
  {
LABEL_39:
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v40);
    if ( v41[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v41);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v42);
    v8 = v27[0];
    goto LABEL_42;
  }
  v9 = v27[0];
  v10 = *((_QWORD *)v27[0] + 62);
  if ( (unsigned int)ERECTL::bOffsetAdd(
                       (ERECTL *)&v43,
                       (const struct _POINTL *)v27[0] + (*((_DWORD *)v27[0] + 10) & 1) + 127,
                       1)
    && (unsigned int)(v43 + 134217726) <= 0xFFFFFFC
    && (unsigned int)(DWORD2(v43) + 134217726) <= 0xFFFFFFC
    && (unsigned int)(DWORD1(v43) + 134217726) <= 0xFFFFFFC
    && (unsigned int)(HIDWORD(v43) + 134217726) <= 0xFFFFFFC )
  {
    if ( (int)v43 >= *((_DWORD *)v9 + 250)
      && SDWORD2(v43) <= *((_DWORD *)v9 + 252)
      && SDWORD1(v43) >= *((_DWORD *)v9 + 251)
      && SHIDWORD(v43) <= *((_DWORD *)v9 + 253)
      || (v11 = XDCOBJ::prgnEffRao(v27),
          XCLIPOBJ::vSetup((__int64)v9 + 1768, (__int64)v11, (__int64)&v43, 2LL),
          !ERECTL::bEmpty((DC *)((char *)v9 + 1772))) )
    {
      if ( !(unsigned int)DestSurfaceAccessCheck((struct SURFACE *)v10) )
      {
        EngSetLastError(5u);
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v40);
        if ( v41[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v41);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v42);
        goto LABEL_21;
      }
      v13 = v27[0];
      if ( (*((_DWORD *)v27[0] + 9) & 0xE0) != 0 )
      {
        *(_OWORD *)&v26[0].x = v43;
        XDCOBJ::vAccumulateTight((XDCOBJ *)v27, v12, (__m128i *)v26);
        v13 = v27[0];
      }
      v14 = *((_QWORD *)v13 + 11);
      v15 = *(_QWORD *)(v10 + 128);
      v37 = 0LL;
      v36 = 0LL;
      v30 = 0LL;
      v31 = 0;
      v33 = -1;
      v34 = 0LL;
      v35 = 0LL;
      v38 = 0;
      IsCMYKColor = DC::bIsCMYKColor(v13);
      v18 = Gre::Base::Globals(v17);
      v19 = v18;
      if ( IsCMYKColor )
      {
        NearestIndexFromColorref = a4;
        v31 = 6;
        if ( *((_DWORD *)v18 + 812) )
        {
          v32 = a4;
          v33 = a4;
        }
      }
      else
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(v15, v14, a4, 1LL);
        v20 = *((_DWORD *)v27[0] + 30);
        if ( (v20 & 5) != 0 )
        {
          v31 = 2;
        }
        else
        {
          v21 = v31;
          if ( (v20 & 2) != 0 )
          {
            v21 = 1;
          }
          v31 = v21;
        }
        if ( *((_DWORD *)v19 + 812) )
        {
          v32 = a4;
          v33 = rgbFromColorref(v15, v14, a4);
        }
      }
      ++*(_DWORD *)(v10 + 92);
      v22 = SURFACE::pfnBitBlt((SURFACE *)v10);
      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD, unsigned int *, __int64, int))v22)(
             v10 + 24,
             0LL,
             0LL,
             0LL,
             0LL,
             &v43,
             0LL,
             0LL,
             &NearestIndexFromColorref,
             v23 + 1192,
             v24) )
      {
        if ( IsCMYKColor )
        {
          v7 = NearestIndexFromColorref;
        }
        else
        {
          v7 = ulIndexToRGB(v15, v14, NearestIndexFromColorref);
        }
      }
      EBRUSHOBJ::vDelete((__int64)&NearestIndexFromColorref);
    }
    goto LABEL_39;
  }
  EngSetLastError(0x57u);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40);
LABEL_21:
  DCOBJ::~DCOBJ((DCOBJ *)v27);
  return v7;
}
