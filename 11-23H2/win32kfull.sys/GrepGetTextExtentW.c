/*
 * XREFs of ?GrepGetTextExtentW@@YAHPEAUHDC__@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     ?GreGetCharacterPlacementW@@YAKPEAUHDC__@@PEAGKKPEAUtagGCP_RESULTSW@@KW4EntryPoint@RFONTOBJ@@@Z
 *     GreGetTextExtentW
 *     NtGdiGetTextExtent
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EXFORMOBJ@@QEAA@PEAVMATRIX@@K@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1ESTROBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bTextExtent@ESTROBJ@@QEAAHAEAVRFONTOBJ@@JPEAUtagSIZE@@@Z
 *     ?bTextExtent@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAGHJJJJIPEAUtagSIZE@@@Z
 *     ?bToPOINTL@EPOINTFL@@QEAAHAEAU_POINTL@@@Z
 *     ?bUseMetaPtoD@DC@@QEBAHXZ
 *     ?vFixUpGlyphIndices@RFONTOBJ@@QEBAXPEAGI@Z
 *     ?vInit@ESTROBJ@@QEAAXPEAGJAEAVXDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepGetTextExtentW(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        struct tagSIZE *a4,
        char a5,
        float a6)
{
  unsigned int v9; // ebx
  _DWORD *v10; // r10
  int v11; // esi
  __m128i v12; // xmm1
  float cx; // xmm0_4
  __m128i v14; // xmm0
  __m128i v15; // xmm8
  float v16; // xmm0_4
  float v17; // xmm0_4
  float v19; // [rsp+98h] [rbp-80h] BYREF
  float v20; // [rsp+9Ch] [rbp-7Ch]
  __int64 v21; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v22[2]; // [rsp+A8h] [rbp-70h] BYREF
  DC *v23[4]; // [rsp+B8h] [rbp-60h] BYREF
  char v24[32]; // [rsp+D8h] [rbp-40h] BYREF
  float v25; // [rsp+F8h] [rbp-20h] BYREF
  float v26; // [rsp+FCh] [rbp-1Ch]
  float v27; // [rsp+100h] [rbp-18h]
  float v28; // [rsp+104h] [rbp-14h]
  int v29; // [rsp+108h] [rbp-10h]
  int v30; // [rsp+10Ch] [rbp-Ch]
  __int64 v31; // [rsp+110h] [rbp-8h]
  int v32; // [rsp+118h] [rbp+0h]
  _BYTE v33[320]; // [rsp+128h] [rbp+10h] BYREF

  v9 = 0;
  if ( a3 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v23, a1);
    if ( v23[0] )
    {
      v19 = a6;
      LODWORD(v20) = *((unsigned __int16 *)v23[0] + 6);
      v21 = 0LL;
      if ( (unsigned int)RFONTOBJ::bInit(
                           (RFONTOBJ *)&v21,
                           (struct XDCOBJ *)v23,
                           0,
                           (a5 & 2) != 0 ? 4 : 2,
                           (const struct RFONTOBJ::Tag *)&v19) )
      {
        GreAcquireSemaphore(*(_QWORD *)(v21 + 504));
      }
      v10 = (_DWORD *)v21;
      if ( v21 )
      {
        if ( (*(_DWORD *)(v21 + 84) & 4) != 0 )
        {
          RFONTOBJ::vFixUpGlyphIndices((RFONTOBJ *)&v21, a2, a3);
        }
        v11 = *((_DWORD *)v23[0] + 439);
        if ( v11 == v10[98] || v10[52] == 1 && (v10[179] & 4) == 0 )
        {
          v9 = RFONTOBJ::bTextExtent(
                 (RFONTOBJ *)&v21,
                 (struct XDCOBJ *)v23,
                 a2,
                 a3,
                 v11,
                 *(_DWORD *)(*((_QWORD *)v23[0] + 122) + 280LL),
                 *(_DWORD *)(*((_QWORD *)v23[0] + 122) + 284LL),
                 *(_DWORD *)(*((_QWORD *)v23[0] + 122) + 288LL),
                 a5,
                 a4);
          if ( v9
            && v11
            && *(_DWORD *)(*((_QWORD *)v23[0] + 122) + 208LL) == 1
            && !(unsigned int)DC::bUseMetaPtoD(v23[0])
            && (*(_DWORD *)(v21 + 716) & 4) != 0 )
          {
            v12 = _mm_cvtsi32_si128(a4->cy);
            cx = (float)a4->cx;
            v31 = 0LL;
            v32 = 0;
            v19 = cx;
            v14 = (__m128i)COERCE_UNSIGNED_INT((float)v11);
            LODWORD(v20) = _mm_cvtepi32_ps(v12).m128_u32[0];
            *(float *)v14.m128i_i32 = *(float *)v14.m128i_i32 / 10.0;
            v15 = v14;
            v16 = COERCE_FLOAT(efCos((unsigned int)_mm_cvtsi128_si32(v14)));
            v25 = v16;
            if ( v16 < 0.0 )
            {
              LODWORD(v25) = LODWORD(v16) ^ _xmm;
            }
            v28 = v25;
            v17 = COERCE_FLOAT(efSin((unsigned int)_mm_cvtsi128_si32(v15)));
            v26 = v17;
            if ( v17 < 0.0 )
            {
              LODWORD(v26) = LODWORD(v17) ^ _xmm;
            }
            v29 = 0;
            v30 = 0;
            v27 = v26;
            EXFORMOBJ::EXFORMOBJ((EXFORMOBJ *)v22, (struct MATRIX *)&v25, 33);
            v9 = 1;
            if ( (*(_DWORD *)(v22[0] + 32LL) & 2) == 0 )
            {
              v9 = EXFORMOBJ::bXform((__int64)v22, (__int64)&v19, (__int64)&v19, 1LL);
            }
            if ( v9 )
            {
              if ( v19 < 0.0 )
              {
                LODWORD(v19) ^= _xmm;
              }
              if ( v20 < 0.0 )
              {
                LODWORD(v20) ^= _xmm;
              }
              v9 = EPOINTFL::bToPOINTL((EPOINTFL *)&v19, (struct _POINTL *)a4);
            }
          }
        }
        else
        {
          EXFORMOBJ::vQuickInit((EXFORMOBJ *)v22, (struct XDCOBJ *)v23, 516LL);
          ESTROBJ::vInit(
            (ESTROBJ *)v33,
            a2,
            a3,
            (struct XDCOBJ *)v23,
            (struct RFONTOBJ *)&v21,
            (struct EXFORMOBJ *)v22,
            0LL,
            0,
            v11,
            *(_DWORD *)(*((_QWORD *)v23[0] + 122) + 280LL),
            *(_DWORD *)(*((_QWORD *)v23[0] + 122) + 284LL),
            *(_DWORD *)(*((_QWORD *)v23[0] + 122) + 288LL),
            0,
            0,
            0,
            0LL,
            0LL,
            0);
          if ( (v33[232] & 4) != 0 )
          {
            v9 = ESTROBJ::bTextExtent((ESTROBJ *)v33, (struct RFONTOBJ *)&v21, v11, a4);
          }
          ESTROBJ::~ESTROBJ((ESTROBJ *)v33);
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v21);
      if ( v23[0] )
      {
        XDCOBJ::vUnlockFast((XDCOBJ *)v23);
      }
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
  }
  else
  {
    *a4 = 0LL;
    return 1;
  }
  return v9;
}
