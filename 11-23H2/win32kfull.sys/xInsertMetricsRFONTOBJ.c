/*
 * XREFs of xInsertMetricsRFONTOBJ
 * Callers:
 *     ?bInsertMetrics@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 * Callees:
 *     ?bCheckMetricsCache@RFONTOBJ@@QEAAHXZ
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall xInsertMetricsRFONTOBJ(RFONTOBJ *this, _QWORD *a2, unsigned __int16 a3)
{
  __int64 v5; // rbp
  unsigned int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // rbp
  BOOL v11; // r14d
  bool v12; // zf
  struct _GLYPHDATA *v13; // rax
  __int64 v14; // rax
  unsigned __int16 v15; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-90h] BYREF
  __int64 v17; // [rsp+50h] [rbp-88h] BYREF
  struct _GLYPHDATA v18; // [rsp+60h] [rbp-78h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)this + 480LL);
  if ( (*(_DWORD *)(*(_QWORD *)this + 84LL) & 2) != 0 )
  {
    v16 = 0;
    v15 = a3;
    RFONTOBJ::vXlatGlyphArray(this, &v15, 1, &v16, 0, 0);
    v6 = v16;
  }
  else
  {
    v6 = a3;
  }
  v7 = *(_QWORD *)this;
  if ( v6 == *(_DWORD *)(*(_QWORD *)this + 460LL) )
  {
    v8 = *(_QWORD *)(v5 + 8);
    if ( v8 )
    {
      *a2 = v8;
      return 1LL;
    }
  }
  if ( (unsigned int)RFONTOBJ::bCheckMetricsCache(this) )
  {
    v10 = *(_QWORD *)this;
    v11 = *(_DWORD *)(*(_QWORD *)this + 88LL) == 2;
    memset_0(&v18, 0, sizeof(v18));
    v12 = *(_DWORD *)(v10 + 640) == 0;
    v17 = *(_QWORD *)(v10 + 128);
    v13 = &v18;
    if ( v12 )
    {
      v13 = *(struct _GLYPHDATA **)(v7 + 512);
    }
    if ( (unsigned int)PFFOBJ::QueryFontData(
                         (PFFOBJ *)&v17,
                         *(struct DHPDEV__ **)(v10 + 112),
                         (struct _FONTOBJ *)v10,
                         v11 + 1,
                         v6,
                         v13,
                         0LL,
                         0) != -1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 640LL) )
      {
        v14 = *(_QWORD *)(v7 + 512);
        *(_OWORD *)v14 = *(_OWORD *)&v18.gdf.pgb;
        *(_QWORD *)(v14 + 16) = *(_QWORD *)&v18.fxA;
      }
      **(_QWORD **)(v7 + 512) = 0LL;
      *a2 = *(_QWORD *)(v7 + 512);
      *(_QWORD *)(v7 + 512) += (-(__int64)(*(_DWORD *)(*(_QWORD *)this + 640LL) != 0) & 0xFFFFFFFFFFFFFFD8uLL) + 64;
      return 1LL;
    }
  }
  return 0LL;
}
