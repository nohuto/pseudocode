/*
 * XREFs of ?bWiden@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 * Callers:
 *     ?bSimpleStroke@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEBU_LINEATTRS@@K@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAVPDEVOBJ@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     EngStrokeAndFillPath
 *     EngStrokePath
 *     NtGdiFrameRgn
 *     NtGdiWidenPath
 * Callees:
 *     ??0WIDENER@@QEAA@AEAVEPATHOBJ@@AEAVEXFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ??1WIDENER@@QEAA@XZ
 *     ?bEfToL@EFLOAT@@QEAAHAEAJ@Z
 *     ?bValid@WIDENER@@QEBAHXZ
 *     ?vMakeItWide@WIDENER@@QEAAXAEAVEPATHOBJ@@@Z
 *     ?vReComputeBounds@EPATHOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

_BOOL8 __fastcall EPATHOBJ::bWiden(EPATHOBJ *this, __m128i **a2, struct _XFORMOBJ *a3, const struct _LINEATTRS *a4)
{
  BOOL v7; // edi
  FLOAT_LONG v8; // xmm0_4
  __int64 v10; // [rsp+20h] [rbp-E0h]
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  FLOAT_LONG v12[3]; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v13[1312]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v14[8]; // [rsp+560h] [rbp+460h] BYREF

  WIDENER::WIDENER((WIDENER *)v13, a2, (struct EXFORMOBJ *)a3, a4);
  v7 = WIDENER::bValid((WIDENER *)v13);
  if ( v7 )
  {
    WIDENER::vMakeItWide((WIDENER *)v13, this);
    LODWORD(v8.e) = a4->elWidth;
    v11 = 0;
    v12[0] = v8;
    EFLOAT::bEfToL((EFLOAT *)v12, &v11);
    v14[5] = 0;
    v14[6] = 0;
    v14[0] = v11;
    v14[1] = v11;
    v14[2] = v11;
    v14[4] = v11;
    v14[3] = -v11;
    v14[7] = -v11;
    LOBYTE(v10) = 1;
    if ( !(unsigned int)EXFORMOBJ::bXform((__int64)a3, (__int64)v14, (__int64)v14, 4LL, v10) )
    {
      EPATHOBJ::vReComputeBounds(this);
    }
  }
  WIDENER::~WIDENER((WIDENER *)v13);
  return v7;
}
