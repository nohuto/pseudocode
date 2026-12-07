/*
 * XREFs of ?GreGetCharABCWidthsW@@YAHPEAUHDC__@@IKPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetCharABCWidthsW
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?vFixUpGlyphIndices@RFONTOBJ@@QEBAXPEAGI@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     bFToL
 */

__int64 __fastcall GreGetCharABCWidthsW(__int64 a1, int a2, unsigned int a3, unsigned __int16 *a4, char a5, float *a6)
{
  int v6; // r13d
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // r10
  float v12; // xmm6_4
  __int64 v13; // r15
  __int64 v14; // rcx
  unsigned __int16 *v15; // r9
  unsigned __int16 *i; // rax
  struct _GLYPHPOS *v17; // r12
  struct _GLYPHPOS *v18; // rdi
  GLYPHDEF *pgdf; // rbx
  __m128i v20; // xmm0
  unsigned int v21; // r8d
  __m128i v22; // xmm0
  unsigned int v23; // r8d
  int v24; // eax
  struct _GLYPHPOS *v25; // r8
  float *v26; // r9
  GLYPHDEF *v27; // rdx
  unsigned __int16 v29[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  struct _GLYPHPOS *v31; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v33[2]; // [rsp+58h] [rbp-B0h] BYREF
  float *v34; // [rsp+60h] [rbp-A8h]
  _QWORD v35[4]; // [rsp+68h] [rbp-A0h] BYREF
  char v36[32]; // [rsp+88h] [rbp-80h] BYREF
  struct _GLYPHPOS v37[32]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v38[32]; // [rsp+3A8h] [rbp+2A0h] BYREF

  v6 = a2;
  *(_DWORD *)v29 = a2;
  v32 = (__int64)a6;
  v34 = a6;
  DCOBJ::DCOBJ((DCOBJ *)v35, a1);
  if ( v35[0] )
  {
    if ( a3 )
    {
      v10 = *(unsigned __int16 *)(v35[0] + 12LL);
      v30 = 0LL;
      v33[1] = v10;
      v33[0] = 16;
      if ( (unsigned int)RFONTOBJ::bInit(
                           (RFONTOBJ *)&v30,
                           (struct XDCOBJ *)v35,
                           0,
                           (a5 & 2) != 0 ? 4 : 2,
                           (const struct RFONTOBJ::Tag *)v33) )
      {
        GreAcquireSemaphore(*(_QWORD *)(v30 + 504));
      }
      v11 = v30;
      if ( v30 )
      {
        v9 = 1;
        if ( (*(_DWORD *)(v30 + 84) & 4) != 0 )
        {
          if ( a4 )
          {
            RFONTOBJ::vFixUpGlyphIndices((RFONTOBJ *)&v30, a4, a3);
          }
          else
          {
            RFONTOBJ::vFixUpGlyphIndices((RFONTOBJ *)&v30, v29, 1);
            v6 = *(_DWORD *)v29;
          }
        }
        v12 = *(float *)(v11 + 680);
        if ( (a5 & 3) != 1 || *(_QWORD *)(*(_QWORD *)(v11 + 96) + 3056LL) )
        {
          while ( 1 )
          {
            v13 = a3;
            v31 = v37;
            if ( a3 > 0x20 )
            {
              v13 = 32LL;
            }
            v33[0] = v13;
            v14 = v13;
            if ( a4 )
            {
              v15 = a4;
              a4 = (unsigned __int16 *)((char *)a4 + v14 * 2);
            }
            else
            {
              for ( i = v38; i < &v38[v14]; ++i )
              {
                *i = v6++;
              }
              v15 = v38;
            }
            if ( !(unsigned int)RFONTOBJ::bGetGlyphMetrics(
                                  (RFONTOBJ *)&v30,
                                  (struct RFONTOBJ *)(unsigned int)v13,
                                  v37,
                                  v15,
                                  (struct XDCOBJ *)v35,
                                  0LL) )
            {
              break;
            }
            v17 = &v37[v13];
            if ( (a5 & 1) != 0 )
            {
              if ( v37 < v17 )
              {
                v18 = v31;
                v13 = v32;
                do
                {
                  pgdf = v18->pgdf;
                  LODWORD(v31) = 0;
                  bFToL((float)SLODWORD(pgdf[2].pgb) * v12, (int *)&v31, 0);
                  v20 = _mm_cvtsi32_si128(HIDWORD(pgdf[2].ppo));
                  *(_DWORD *)v29 &= v21;
                  bFToL(_mm_cvtepi32_ps(v20).m128_f32[0] * v12, (int *)v29, v21);
                  v22 = _mm_cvtsi32_si128(HIDWORD(pgdf[1].ppo));
                  LODWORD(v32) = v23 & v32;
                  bFToL(_mm_cvtepi32_ps(v22).m128_f32[0] * v12, (int *)&v32, v23);
                  ++v18;
                  v24 = *(_DWORD *)v29 - (_DWORD)v31;
                  *(_DWORD *)v13 = (_DWORD)v31;
                  *(_DWORD *)(v13 + 4) = v24;
                  *(_DWORD *)(v13 + 8) = v32 - *(_DWORD *)v29;
                  v13 += 12LL;
                }
                while ( v18 < v17 );
                v32 = v13;
                v9 = 1;
                LODWORD(v13) = v33[0];
              }
            }
            else if ( v37 < v17 )
            {
              v25 = v31;
              v26 = v34;
              do
              {
                v27 = v25->pgdf;
                ++v25;
                *v26 = (float)SLODWORD(v27[2].pgb) * v12;
                v26[1] = (float)(HIDWORD(v27[2].ppo) - LODWORD(v27[2].pgb)) * v12;
                v26[2] = (float)(HIDWORD(v27[1].ppo) - HIDWORD(v27[2].ppo)) * v12;
                v26 += 3;
              }
              while ( v25 < v17 );
              v34 = v26;
            }
            a3 -= v13;
            if ( !a3 )
            {
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v30);
              if ( v35[0] )
              {
                XDCOBJ::vUnlockFast((XDCOBJ *)v35);
              }
              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v36);
              return v9;
            }
          }
        }
      }
      else
      {
        EngSetLastError(6u);
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v30);
      v9 = 0;
    }
    else
    {
      v9 = 1;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v35);
    return v9;
  }
  else
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v35);
    return 0LL;
  }
}
