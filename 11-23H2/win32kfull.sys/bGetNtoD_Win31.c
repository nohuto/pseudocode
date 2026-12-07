/*
 * XREFs of ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@KQEAU_POINTL@@H@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bSetFontXform@PFEOBJ@@QEAAHAEAVXDCOBJ@@PEAUtagLOGFONTW@@PEAU_FD_XFORM@@KKQEAU_POINTL@@AEAVIFIOBJ@@H@Z
 * Callees:
 *     ?bGetNtoW_Win31@@YAHPEAVMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@KH@Z
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bParityViolatingXform@@YAHPEAVDCOBJ@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEAAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall bGetNtoD_Win31(
        struct _FD_XFORM *a1,
        struct tagLOGFONTW *a2,
        struct IFIOBJ *a3,
        float **a4,
        char a5,
        struct _POINTL *const a6,
        int a7)
{
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  int v12; // edx
  float *v13; // r8
  __m128 v14; // xmm0
  __int64 v15; // rax
  int v16; // edx
  unsigned int v17; // r12d
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v19; // r14d
  unsigned int v20; // eax
  int v21; // eax
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  int v26; // ecx
  __m128i v27; // xmm0
  int v28; // eax
  __int64 lfEscapement; // rcx
  int v30; // edx
  int v31; // edx
  int v32; // edx
  __int64 y; // rax
  __int64 v34; // rax
  __int64 x; // rax
  float v36; // xmm6_4
  float v37; // xmm6_4
  __int128 v38; // xmm0
  int v39; // eax
  struct Gre::Base::SESSION_GLOBALS *v40; // [rsp+38h] [rbp-D0h] BYREF
  __m128 *v41; // [rsp+40h] [rbp-C8h] BYREF
  int v42; // [rsp+4Ch] [rbp-BCh]
  __m128 v43; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+60h] [rbp-A8h]
  int v45; // [rsp+70h] [rbp-98h]
  __int128 v46; // [rsp+78h] [rbp-90h] BYREF
  __int128 v47; // [rsp+88h] [rbp-80h]
  int v48; // [rsp+98h] [rbp-70h]
  __m128 v49; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-58h]
  int v51; // [rsp+C0h] [rbp-48h]
  _OWORD v52[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v53; // [rsp+E8h] [rbp-20h]

  v51 = 0;
  v49 = 0LL;
  v45 = 0;
  v50 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v11 = Gre::Base::Globals((Gre::Base *)a1);
  v40 = v11;
  if ( a6->x )
  {
    v12 = *(_DWORD *)(*(_QWORD *)a3 + 48LL);
    if ( (v12 & 0x3000010) == 0 )
    {
      if ( *((_DWORD *)v11 + 39)
        && (v12 & 0x200000) != 0
        && ((lfEscapement = (unsigned int)a2->lfEscapement, (*(_DWORD *)(*((_QWORD *)*a4 + 122) + 340LL) & 0x40) == 0)
          ? (v30 = (int)lNormAngle(lfEscapement) / 900)
          : (v30 = (int)(3600 - lNormAngle(lfEscapement)) / 900 % 4),
            v30) )
      {
        v31 = v30 - 1;
        if ( !v31 )
        {
          x = a6->x;
          a1->eXX = 0.0;
          a1->eYY = 0.0;
          LODWORD(a1->eYX) = dword_1C031EFA8[x];
          LODWORD(a1->eXY) = dword_1C031EFA8[a6->y];
          return 1LL;
        }
        v32 = v31 - 1;
        if ( v32 )
        {
          if ( v32 == 1 )
          {
            y = a6->y;
            a1->eXX = 0.0;
            a1->eYY = 0.0;
            LODWORD(a1->eXY) = dword_1C031EFD0[y];
            LODWORD(a1->eYX) = dword_1C031EFD0[a6->x];
          }
          return 1LL;
        }
        v34 = a6->x;
        *(_QWORD *)&a1->eXY = 0LL;
        LODWORD(a1->eXX) = dword_1C031EFA8[v34];
        v24 = dword_1C031EFD0[a6->y];
      }
      else
      {
        v23 = a6->x;
        *(_QWORD *)&a1->eXY = 0LL;
        LODWORD(a1->eXX) = dword_1C031EFD0[v23];
        v24 = dword_1C031EFA8[a6->y];
      }
      LODWORD(a1->eYY) = v24;
      return 1LL;
    }
  }
  if ( (unsigned int)bGetNtoW_Win31((struct MATRIX *)&v49, a2, a3, (struct DCOBJ *)a4, a5, a7) )
  {
    v13 = *a4;
    v41 = &v43;
    v42 = 0;
    if ( (*(_DWORD *)(*((_QWORD *)v13 + 122) + 340LL) & 0x802) == 0x802 || (a5 & 2) != 0 )
    {
      v14 = v49;
      v45 = v51;
      v44 = v50;
      goto LABEL_6;
    }
    if ( (unsigned int)EXFORMOBJ::bMultiply((__int64)&v41, (__int64)&v49, (__int64)(v13 + 80), 0LL) )
    {
      v14 = _mm_mul_ps(v43, (__m128)_xmm);
LABEL_6:
      v15 = *(_QWORD *)a3;
      v43 = v14;
      v16 = *(_DWORD *)(v15 + 48);
      if ( (v16 & 4) == 0 )
      {
        v17 = a2->lfEscapement;
        if ( (v16 & 0x200000) != 0 )
        {
          v17 = 900 * ((int)lNormAngle(v17) / 900 % 4);
        }
        if ( v17 && ((a5 & 1) == 0 || *((_DWORD *)v40 + 39)) )
        {
          v25 = bParityViolatingXform(a4);
          *((_QWORD *)&v47 + 1) = 0LL;
          v26 = -v17;
          v48 = 0;
          if ( !v25 )
          {
            v26 = v17;
          }
          v27 = (__m128i)COERCE_UNSIGNED_INT((float)v26);
          *(float *)v27.m128i_i32 = *(float *)v27.m128i_i32 / 10.0;
          LODWORD(v46) = efCos((unsigned int)_mm_cvtsi128_si32(v27));
          HIDWORD(v46) = v46;
          v28 = efSin((unsigned int)_mm_cvtsi128_si32(v27));
          *(_QWORD *)&v47 = 0LL;
          DWORD2(v46) = v28;
          DWORD1(v46) = v28 ^ _xmm;
          v53 = v45;
          v52[0] = v43;
          v52[1] = v44;
          if ( !(unsigned int)EXFORMOBJ::bMultiply((__int64)&v41, (__int64)v52, (__int64)&v46, 0LL) )
          {
            return 0LL;
          }
        }
        v40 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)*a4 + 6);
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
        if ( (*((_DWORD *)v40 + 10) & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
        {
          v19 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
        }
        else
        {
          v19 = *((_DWORD *)v40 + 536);
        }
        v20 = W32GetCurrentThreadDpiAwarenessContext();
        if ( (*((_DWORD *)v40 + 10) & 1) != 0 && (v20 & 0xF) - 1 > 1 )
        {
          v21 = (v20 >> 8) & 0x1FF;
        }
        else
        {
          v21 = *((_DWORD *)v40 + 537);
        }
        if ( v19 != v21 )
        {
          v36 = (float)(int)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v40);
          v37 = v36 / (float)(int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v40);
          v38 = *((_OWORD *)*a4 + 20);
          v39 = *((_DWORD *)*a4 + 88);
          v47 = *((_OWORD *)*a4 + 21);
          v48 = v39;
          v46 = v38;
          if ( EFLOAT::bIsZero((EFLOAT *)((char *)&v46 + 4)) && EFLOAT::bIsZero((EFLOAT *)((char *)&v46 + 8)) )
          {
            v43.m128_f32[1] = v43.m128_f32[1] / v37;
            v43.m128_f32[2] = v43.m128_f32[2] * v37;
          }
          else
          {
            v43.m128_f32[0] = v43.m128_f32[0] * v37;
            v43.m128_f32[3] = v43.m128_f32[3] / v37;
          }
        }
      }
      *a1 = (struct _FD_XFORM)v43;
      return 1LL;
    }
  }
  return 0LL;
}
