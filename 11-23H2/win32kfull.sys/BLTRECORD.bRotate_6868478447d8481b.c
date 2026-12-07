/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@AEAVSURFMEM@@1KK@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 * Callees:
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     __security_check_cookie
 *     EngPlgBlt
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 */

__int64 __fastcall BLTRECORD::bRotate(
        BLTRECORD *this,
        struct DCOBJ *a2,
        struct SURFMEM *a3,
        struct SURFMEM *a4,
        unsigned int a5,
        ULONG a6)
{
  __int64 v9; // rcx
  LONG x; // edi
  LONG y; // r14d
  int v12; // edi
  int v13; // r14d
  const struct _POINTL *v14; // rax
  RECTL *v15; // r14
  const struct _POINTL *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  XDCOBJ *v19; // rcx
  XDCOBJ *v20; // rcx
  struct EPOINTL *v21; // rax
  XDCOBJ *v22; // rcx
  struct EPOINTL *v23; // rax
  int v24; // ecx
  __int64 result; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-99h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-81h]
  RECTL *prcl; // [rsp+40h] [rbp-79h]
  POINTL *pptl; // [rsp+48h] [rbp-71h]
  __int64 iMode; // [rsp+50h] [rbp-69h]
  POINTL pptlBrushOrg; // [rsp+60h] [rbp-59h] BYREF
  int v32; // [rsp+68h] [rbp-51h]
  int v33; // [rsp+6Ch] [rbp-4Dh]
  int v34; // [rsp+70h] [rbp-49h] BYREF
  int v35; // [rsp+74h] [rbp-45h]
  int v36; // [rsp+78h] [rbp-41h]
  int v37; // [rsp+7Ch] [rbp-3Dh]
  __int64 v38; // [rsp+80h] [rbp-39h]
  int v39; // [rsp+88h] [rbp-31h]
  int v40; // [rsp+8Ch] [rbp-2Dh]
  POINTFIX v41; // [rsp+90h] [rbp-29h] BYREF
  int v42; // [rsp+98h] [rbp-21h]
  int v43; // [rsp+9Ch] [rbp-1Dh]
  int v44; // [rsp+A0h] [rbp-19h]
  int v45; // [rsp+A4h] [rbp-15h]
  int v46; // [rsp+A8h] [rbp-11h]
  int v47; // [rsp+ACh] [rbp-Dh]

  if ( (a5 & 0x10000) != 0 && !(unsigned int)BLTRECORD::bRotate(this, a4, a6) )
  {
    return 0LL;
  }
  BLTRECORD::vBound(this, (struct ERECTL *)&pptlBrushOrg);
  v9 = *((_QWORD *)this + 9);
  x = pptlBrushOrg.x;
  y = pptlBrushOrg.y;
  v35 = v32 - pptlBrushOrg.x;
  LODWORD(iMode) = 0;
  LODWORD(pptl) = 0;
  v36 = v33 - pptlBrushOrg.y;
  LODWORD(prcl) = 1;
  v37 = 0;
  v40 = 0;
  v38 = 0LL;
  v34 = *(_DWORD *)(v9 + 96);
  LODWORD(pptfx) = 0;
  v39 = *(_DWORD *)(v9 + 112) & 0x40000;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)a3,
    (__int64)&v34,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)pptfx,
    (__int64)prcl,
    (__int64)pptl,
    iMode);
  if ( !*(_QWORD *)a3 )
  {
    return 0LL;
  }
  v12 = 16 * x;
  v13 = 16 * y;
  v41.x = *((_DWORD *)this + 28) - v12;
  v41.y = *((_DWORD *)this + 29) - v13;
  v42 = *((_DWORD *)this + 30) - v12;
  v43 = *((_DWORD *)this + 31) - v13;
  v44 = *((_DWORD *)this + 32) - v12;
  v45 = *((_DWORD *)this + 33) - v13;
  v46 = *((_DWORD *)this + 34) - v12;
  v47 = *((_DWORD *)this + 35) - v13;
  BLTRECORD::vMirror(this, &v41);
  if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
  {
    v15 = (RECTL *)((char *)this + 168);
    v16 = (const struct _POINTL *)XDCOBJ::eptlOrigin(a2);
    if ( !(unsigned int)ERECTL::bOffsetAdd((BLTRECORD *)((char *)this + 168), v16, 1) )
    {
      return 0LL;
    }
  }
  else
  {
    v14 = (const struct _POINTL *)XDCOBJ::eptlOrigin(a2);
    ERECTL::bOffsetAdd((BLTRECORD *)((char *)this + 168), v14, 0);
    v15 = (RECTL *)((char *)this + 168);
  }
  v17 = *((_QWORD *)this + 9);
  v18 = *(_QWORD *)a3;
  pptlBrushOrg = 0LL;
  if ( EngPlgBlt(
         (SURFOBJ *)((v18 + 24) & -(__int64)(v18 != 0)),
         (SURFOBJ *)((v17 + 24) & -(__int64)(v17 != 0)),
         0LL,
         0LL,
         0LL,
         0LL,
         &pptlBrushOrg,
         &v41,
         v15,
         0LL,
         a6) )
  {
    *((_QWORD *)this + 9) = *(_QWORD *)a3;
    *((_DWORD *)this + 42) = -*(_DWORD *)XDCOBJ::eptlOrigin(a2);
    *((_DWORD *)this + 43) = -*((_DWORD *)XDCOBJ::eptlOrigin(v19) + 1);
    v21 = XDCOBJ::eptlOrigin(v20);
    *((_DWORD *)this + 44) = v35 - *(_DWORD *)v21;
    v23 = XDCOBJ::eptlOrigin(v22);
    v24 = v36 - *((_DWORD *)v23 + 1);
    result = 1LL;
    *((_DWORD *)this + 45) = v24;
    return result;
  }
  return 0LL;
}
