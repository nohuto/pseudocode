/*
 * XREFs of ?bGetNtoW_Win31@@YAHPEAVMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@KH@Z
 * Callers:
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@KQEAU_POINTL@@H@Z
 * Callees:
 *     ?bIs1@EFLOAT@@QEBAHXZ
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?lGetDefaultWorldHeight@@YAJPEAVDCOBJ@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEAAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEAAKXZ
 *     __security_check_cookie
 *     bFToL
 */

__int64 __fastcall bGetNtoW_Win31(
        struct MATRIX *a1,
        struct tagLOGFONTW *a2,
        struct IFIOBJ *a3,
        struct DCOBJ *a4,
        char a5,
        int a6)
{
  __int64 v6; // r10
  struct IFIOBJ *v7; // r13
  int v9; // r8d
  int v11; // r14d
  char v12; // r12
  LONG lfHeight; // ebx
  BOOL v14; // r15d
  __int16 *v15; // rax
  int v16; // ecx
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm7_4
  _DWORD *v20; // rbx
  BOOL v21; // r14d
  int lfWidth; // eax
  float v23; // xmm6_4
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v25; // esi
  unsigned int v26; // eax
  int v27; // eax
  int v28; // ebx
  int v29; // ecx
  __int16 *v30; // rax
  int v31; // xmm1_4
  __int64 v33; // rax
  float v34; // xmm1_4
  int *v35; // rcx
  int v36; // edx
  float v37; // xmm2_4
  float v38; // xmm0_4
  float v39; // xmm4_4
  int v40; // edx
  float v41; // xmm4_4
  __int16 *v42; // r13
  int v43; // r14d
  int v44; // esi
  int v45; // ecx
  unsigned int v46; // r8d
  float v47; // xmm1_4
  float v48; // xmm4_4
  int v49; // eax
  float v50; // xmm5_4
  float v51; // xmm1_4
  float v52; // xmm3_4
  int v53; // eax
  int v54; // eax
  int lfOrientation; // eax
  __m128i v56; // xmm0
  __int32 v57; // eax
  __int128 v58; // xmm1
  int v59; // eax
  __int128 v60; // xmm0
  __int64 v61; // [rsp+28h] [rbp-C9h] BYREF
  __int64 v62; // [rsp+30h] [rbp-C1h] BYREF
  __int64 v63; // [rsp+38h] [rbp-B9h]
  struct tagLOGFONTW *v64; // [rsp+40h] [rbp-B1h]
  struct IFIOBJ *v65; // [rsp+48h] [rbp-A9h]
  _DWORD *v66; // [rsp+50h] [rbp-A1h] BYREF
  struct MATRIX *v67; // [rsp+58h] [rbp-99h] BYREF
  int v68; // [rsp+64h] [rbp-8Dh]
  _DWORD v69[6]; // [rsp+68h] [rbp-89h] BYREF
  __int64 v70; // [rsp+80h] [rbp-71h]
  int v71; // [rsp+88h] [rbp-69h]
  __int128 v72; // [rsp+90h] [rbp-61h] BYREF
  __int128 v73; // [rsp+A0h] [rbp-51h]
  int v74; // [rsp+B0h] [rbp-41h]

  v6 = *(_QWORD *)a4;
  v65 = a3;
  v7 = a3;
  v64 = a2;
  LODWORD(v63) = 0;
  v9 = 1;
  if ( *(float *)(v6 + 452) == 0.0 || EFLOAT::bIsZero((EFLOAT *)(v6 + 456)) )
  {
    v11 = 0;
  }
  else
  {
    v11 = v9;
  }
  LODWORD(v63) = v11;
  if ( (a5 & 2) != 0 || !v11 && (*(_DWORD *)(*(_QWORD *)(v6 + 976) + 340LL) & 0x1000) != 0 )
  {
    v12 = 0;
  }
  else
  {
    v12 = v9;
  }
  lfHeight = a2->lfHeight;
  v14 = v9;
  if ( !a2->lfHeight )
  {
    lfHeight = lGetDefaultWorldHeight(a4);
  }
  if ( *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 32) + 19500LL)
    && !_wcsicmp(v64->lfFaceName, L"MS Shell Dlg")
    && !a6 )
  {
    if ( lfHeight > 0 )
    {
      if ( lfHeight >= 12 )
      {
        if ( lfHeight > 15 )
        {
          if ( lfHeight <= 19 )
          {
            lfHeight = 16;
          }
        }
        else
        {
          lfHeight = 14;
        }
      }
    }
    else
    {
      if ( (unsigned int)(lfHeight + 12) <= 3 )
      {
        lfHeight = -11;
LABEL_36:
        v15 = *(__int16 **)v7;
        goto LABEL_37;
      }
      if ( (unsigned int)(lfHeight + 15) <= 2 )
      {
        lfHeight = -13;
        goto LABEL_36;
      }
    }
  }
  v15 = *(__int16 **)v7;
  if ( lfHeight > 0 )
  {
    v16 = v15[30] + v15[31];
    goto LABEL_13;
  }
LABEL_37:
  v16 = v15[28];
  lfHeight = -lfHeight;
LABEL_13:
  v17 = (float)lfHeight / (float)v16;
  v18 = v17;
  *((float *)a1 + 3) = v17;
  if ( !v12 )
  {
    v19 = *(float *)&v61;
    goto LABEL_15;
  }
  v33 = *(_QWORD *)a4;
  if ( v11 )
  {
    v19 = *(float *)(v33 + 452);
    v34 = *(float *)(v33 + 456);
  }
  else
  {
    v35 = *(int **)(v33 + 976);
    v36 = v35[85];
    if ( (v36 & 0x1000) != 0 )
    {
      v19 = *(float *)&v61;
      v34 = *(float *)&v62;
      goto LABEL_59;
    }
    if ( (v36 & 2) == 0 )
    {
      v37 = (float)v35[84];
      v38 = (float)v35[80];
      v19 = (float)v35[83] / (float)v35[79];
      *(float *)&v61 = v19;
      v34 = v37 / v38;
      *(float *)&v62 = v37 / v38;
      goto LABEL_59;
    }
    v19 = *(float *)(v33 + 320) * 0.0625;
    v34 = *(float *)(v33 + 332) * 0.0625;
  }
  *(float *)&v61 = v19;
  *(float *)&v62 = v34;
LABEL_59:
  v14 = EFLOAT::bIs1((EFLOAT *)&v61);
  v18 = v39;
  if ( !EFLOAT::bIs1((EFLOAT *)&v62) )
  {
    v18 = v34 * v41;
  }
  if ( v18 < 0.0 )
  {
    LODWORD(v18) ^= _xmm;
  }
  if ( v40 )
  {
    *((_DWORD *)a1 + 3) ^= _xmm;
  }
LABEL_15:
  v20 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
  v66 = v20;
  if ( !v20 )
  {
    return 0LL;
  }
  v21 = v14;
  lfWidth = v64->lfWidth;
  if ( lfWidth )
  {
    v42 = *(__int16 **)v7;
    LODWORD(v61) = 0;
    v43 = 1;
    v44 = abs32(lfWidth);
    v45 = v42[38];
    LODWORD(v62) = v44;
    v46 = 6;
    v47 = (float)v44;
    v48 = (float)v45 * v18;
    if ( v12 )
    {
      if ( !v14 )
      {
        v47 = v47 * v19;
        v49 = bFToL(v47, (int *)&v62, 6u);
        v44 = v62;
        v43 = v49;
      }
      if ( v47 < 0.0 )
      {
        LODWORD(v47) ^= _xmm;
      }
      if ( v44 < 0 )
      {
        v44 = -v44;
      }
    }
    if ( (unsigned int)bFToL(v48, (int *)&v61, v46) && (int)v61 > 0 && v43 && v44 / 256 < (int)v61
      || (v21 = v14, (*((_DWORD *)v42 + 12) & 4) != 0) )
    {
      v7 = v65;
      v21 = v14;
      v51 = v47 / v50;
LABEL_85:
      v23 = v51;
      goto LABEL_28;
    }
    v7 = v65;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v7 + 48LL) & 4) != 0 )
  {
    v23 = v17;
    if ( !v21 )
    {
      v52 = v17 * v19;
      v23 = v52;
      if ( v52 < 0.0 )
      {
        LODWORD(v23) = LODWORD(v52) ^ _xmm;
      }
    }
  }
  else
  {
    v23 = v18;
  }
  v62 = *(_QWORD *)(*(_QWORD *)v7 + 128LL);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v20[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
  {
    v25 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    v25 = v20[536];
  }
  v26 = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v20[10] & 1) != 0 && (v26 & 0xF) - 1 > 1 )
  {
    v27 = (v26 >> 8) & 0x1FF;
  }
  else
  {
    v27 = v20[537];
  }
  if ( v25 == v27 || (_DWORD)v63 )
  {
    v28 = HIDWORD(v62);
    v29 = v62;
  }
  else
  {
    v53 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v66);
    v28 = v53 * HIDWORD(v62);
    v54 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v66);
    v29 = v54 * v62;
  }
  if ( v29 != v28 )
  {
    v51 = (float)((float)v28 * v23) / (float)v29;
    goto LABEL_85;
  }
LABEL_28:
  if ( !v21 )
  {
    v23 = v23 / v19;
  }
  *(float *)a1 = v23;
  *((_DWORD *)a1 + 4) = 0;
  *((_DWORD *)a1 + 5) = 0;
  *((_DWORD *)a1 + 1) = 0;
  *((_DWORD *)a1 + 2) = 0;
  v68 = 0;
  v30 = *(__int16 **)v7;
  v67 = a1;
  if ( (*((_DWORD *)v30 + 12) & 4) == 0 )
  {
    goto LABEL_31;
  }
  lfOrientation = v64->lfOrientation;
  if ( !lfOrientation )
  {
    goto LABEL_31;
  }
  v70 = 0LL;
  v71 = 0;
  v56 = (__m128i)COERCE_UNSIGNED_INT((float)lfOrientation);
  v74 = 0;
  *(float *)v56.m128i_i32 = *(float *)v56.m128i_i32 / 10.0;
  v72 = 0LL;
  v73 = 0LL;
  v69[0] = efCos((unsigned int)_mm_cvtsi128_si32(v56));
  v69[3] = v69[0];
  v57 = efSin((unsigned int)_mm_cvtsi128_si32(v56));
  v58 = *((_OWORD *)a1 + 1);
  v69[4] = 0;
  v69[5] = 0;
  v56.m128i_i32[0] = v57;
  v59 = *((_DWORD *)a1 + 8);
  v69[1] = v56.m128i_i32[0];
  v69[2] = v56.m128i_i32[0] ^ _xmm;
  v60 = *(_OWORD *)a1;
  v74 = v59;
  v73 = v58;
  v72 = v60;
  if ( (unsigned int)EXFORMOBJ::bMultiply((__int64)&v67, (__int64)&v72, (__int64)v69, 0LL) )
  {
LABEL_31:
    v31 = *((_DWORD *)a1 + 3) ^ _xmm;
    *((_DWORD *)a1 + 1) ^= _xmm;
    *((_DWORD *)a1 + 3) = v31;
    EXFORMOBJ::vComputeAccelFlags((__int64)&v67, 8LL);
    return 1LL;
  }
  return 0LL;
}
