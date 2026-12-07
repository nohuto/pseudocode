/*
 * XREFs of ?bInsertMetricsPlusPath@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 * Callers:
 *     xInsertMetricsPlusRFONTOBJ
 * Callees:
 *     ?bAllocateCache@RFONTOBJ@@QEAAHPEAV1@@Z
 *     ?pgbCheckGlyphCache@RFONTOBJ@@QEAAPEAX_K@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?vInit@EPATHFONTOBJ@@QEAAXK@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall RFONTOBJ::bInsertMetricsPlusPath(RFONTOBJ *this, struct _GLYPHDATA **a2, unsigned __int16 a3)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 result; // rax
  unsigned int v8; // r14d
  __int64 v9; // r8
  struct _GLYPHDATA *v10; // rax
  __int64 v11; // rax
  unsigned int v12; // r15d
  EPATHFONTOBJ *v13; // rax
  EPATHFONTOBJ *v14; // rsi
  __int64 v15; // rcx
  unsigned __int16 v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  struct _GLYPHDATA v21; // [rsp+E0h] [rbp-20h] BYREF

  v3 = *(_QWORD *)this;
  v4 = a3;
  if ( *(_QWORD *)(*(_QWORD *)this + 480LL)
    || (result = RFONTOBJ::bAllocateCache(this, (struct RFONTOBJ *)a2), (_DWORD)result) )
  {
    v8 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)this + 84LL) & 2) != 0 )
    {
      v16 = v4;
      v17 = 0;
      RFONTOBJ::vXlatGlyphArray(this, &v16, 1, &v17, 0, 0);
      v4 = v17;
    }
    PATHMEMOBJ::PATHMEMOBJ((__int64)&v19);
    if ( !v20 )
    {
      goto LABEL_16;
    }
    memset_0(&v21, 0, sizeof(v21));
    v9 = *(_QWORD *)this;
    v18 = *(_QWORD *)(*(_QWORD *)this + 128LL);
    v10 = &v21;
    if ( !*(_DWORD *)(v9 + 640) )
    {
      v10 = *(struct _GLYPHDATA **)(v3 + 512);
    }
    if ( (unsigned int)PFFOBJ::QueryFontData(
                         (PFFOBJ *)&v18,
                         *(struct DHPDEV__ **)(v9 + 112),
                         (struct _FONTOBJ *)v9,
                         2u,
                         v4,
                         v10,
                         &v19,
                         0) == -1 )
    {
LABEL_16:
      v8 = 0;
    }
    else
    {
      if ( *(_DWORD *)(*(_QWORD *)this + 640LL) )
      {
        v11 = *(_QWORD *)(v3 + 512);
        *(_OWORD *)v11 = *(_OWORD *)&v21.gdf.pgb;
        *(_QWORD *)(v11 + 16) = *(_QWORD *)&v21.fxA;
      }
      v12 = EPATHOBJ::cjSize((__int64)&v19) + 424;
      v13 = (EPATHFONTOBJ *)RFONTOBJ::pgbCheckGlyphCache(this, v12);
      v14 = v13;
      if ( v13 )
      {
        EPATHFONTOBJ::vInit(v13, v12);
        EPATHOBJ::bClone(v15, (__int64)&v19);
        **(_QWORD **)(v3 + 512) = v14;
      }
      else
      {
        **(_QWORD **)(v3 + 512) = 0LL;
      }
      *a2 = *(struct _GLYPHDATA **)(v3 + 512);
      *(_QWORD *)(v3 + 512) += (-(__int64)(*(_DWORD *)(*(_QWORD *)this + 640LL) != 0) & 0xFFFFFFFFFFFFFFD8uLL) + 64;
      if ( v14 )
      {
        *(_QWORD *)(v3 + 584) += v12;
      }
    }
    PATHMEMOBJ::~PATHMEMOBJ((__int64)&v19);
    return v8;
  }
  return result;
}
