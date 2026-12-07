/*
 * XREFs of GreGetBoundsRect
 * Callers:
 *     NtGdiGetBoundsRect
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GreGetBoundsRect(__int64 a1, struct _POINTL *a2, __int16 a3)
{
  DC *v5; // rdx
  unsigned int v6; // edi
  struct tagRECT *v7; // rbx
  __m128i v8; // xmm1
  __int64 v9; // rcx
  int v10; // eax
  LONG left; // r8d
  LONG right; // r9d
  int v13; // eax
  LONG top; // ecx
  LONG bottom; // r10d
  __int128 v16; // xmm0
  LONG v17; // ecx
  LONG v18; // eax
  LONG v19; // edx
  LONG v20; // r8d
  LONG v21; // eax
  LONG v22; // r9d
  LONG v23; // eax
  LONG v24; // eax
  LONG v25; // eax
  LONG v26; // eax
  LONG v27; // eax
  LONG v28; // edx
  LONG v29; // r8d
  LONG v30; // ecx
  LONG v31; // eax
  LONG v32; // eax
  LONG v33; // r9d
  LONG v34; // eax
  LONG v35; // eax
  LONG v36; // eax
  LONG v37; // eax
  LONG v38; // eax
  _QWORD v40[2]; // [rsp+20h] [rbp-E0h] BYREF
  DC *v41[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v42[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v43[32]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v44[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v45[64]; // [rsp+B0h] [rbp-50h] BYREF
  struct _POINTL v46[2]; // [rsp+F0h] [rbp-10h] BYREF
  LONG x; // [rsp+100h] [rbp+0h]
  LONG y; // [rsp+104h] [rbp+4h]
  LONG v49; // [rsp+108h] [rbp+8h]
  LONG v50; // [rsp+10Ch] [rbp+Ch]

  DCOBJ::DCOBJ((DCOBJ *)v41, a1);
  v5 = v41[0];
  v6 = 3;
  if ( !v41[0] )
  {
    v6 = 0;
    goto LABEL_97;
  }
  v7 = 0LL;
  if ( a3 < 0 )
  {
    v7 = (struct tagRECT *)((char *)v41[0] + 1064);
LABEL_5:
    if ( IsRectEmptyInl(v7) )
    {
LABEL_6:
      v6 = 1;
      goto LABEL_97;
    }
    *(struct tagRECT *)&a2->x = *v7;
    goto LABEL_95;
  }
  if ( (a3 & 0x4000) != 0 )
  {
    v7 = (struct tagRECT *)((char *)v41[0] + 1080);
    goto LABEL_5;
  }
  if ( IsRectEmptyInl((const struct tagRECT *)((char *)v41[0] + 1096)) )
  {
    goto LABEL_6;
  }
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v44);
  DEVLOCKOBJ::bLock((__int64)v43, (__int64)v41, 0LL);
  if ( (v43[24] & 1) == 0 )
  {
    v6 = XDCOBJ::bFullScreen((XDCOBJ *)v41) != 0;
    goto LABEL_92;
  }
  v8 = *(__m128i *)((char *)XDCOBJ::prgnEffRao(v41) + 56);
  v7 = (struct tagRECT *)((char *)v41[0] + 1096);
  v9 = *((_DWORD *)v41[0] + 10) & 1;
  v10 = *((_DWORD *)v41[0] + 2 * v9 + 254);
  left = _mm_cvtsi128_si32(v8) - v10;
  right = _mm_cvtsi128_si32(_mm_srli_si128(v8, 8)) - v10;
  v13 = *((_DWORD *)v41[0] + 2 * v9 + 255);
  top = _mm_cvtsi128_si32(_mm_srli_si128(v8, 4)) - v13;
  bottom = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12)) - v13;
  if ( *((_DWORD *)v41[0] + 274) > left )
  {
    left = v7->left;
  }
  a2->x = left;
  if ( v7->right < right )
  {
    right = v7->right;
  }
  a2[1].x = right;
  if ( v7->top > top )
  {
    top = v7->top;
  }
  a2->y = top;
  if ( v7->bottom < bottom )
  {
    bottom = v7->bottom;
  }
  a2[1].y = bottom;
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v40, (struct XDCOBJ *)v41, 1026LL);
  if ( !v40[0] )
  {
    goto LABEL_26;
  }
  if ( (*(_DWORD *)(v40[0] + 32LL) & 1) != 0 )
  {
    if ( (unsigned int)EXFORMOBJ::bXform((EXFORMOBJ *)v40, a2, 2LL) )
    {
      goto LABEL_92;
    }
    goto LABEL_26;
  }
  v16 = *(_OWORD *)&a2->x;
  x = a2->x;
  y = a2[1].y;
  v49 = a2[1].x;
  v50 = a2->y;
  *(_OWORD *)&v46[0].x = v16;
  if ( !(unsigned int)EXFORMOBJ::bXform((EXFORMOBJ *)v40, v46, 4LL) )
  {
LABEL_26:
    v6 = 0;
    goto LABEL_92;
  }
  v17 = v46[1].x;
  v18 = v46[1].x;
  v19 = v46[0].x;
  v20 = x;
  if ( v46[0].x < v46[1].x )
  {
    v18 = v46[0].x;
  }
  if ( v18 >= x )
  {
    v21 = x;
  }
  else
  {
    v21 = v46[1].x;
    if ( v46[0].x < v46[1].x )
    {
      v21 = v46[0].x;
    }
  }
  v22 = v49;
  if ( v21 >= v49 )
  {
    v24 = v49;
  }
  else
  {
    v23 = v46[1].x;
    if ( v46[0].x < v46[1].x )
    {
      v23 = v46[0].x;
    }
    if ( v23 >= x )
    {
      v24 = x;
    }
    else
    {
      v24 = v46[1].x;
      if ( v46[0].x < v46[1].x )
      {
        v24 = v46[0].x;
      }
    }
  }
  a2->x = v24;
  v25 = v17;
  if ( v19 > v17 )
  {
    v25 = v19;
  }
  if ( v25 <= v20 )
  {
    v26 = v20;
  }
  else
  {
    v26 = v17;
    if ( v19 > v17 )
    {
      v26 = v19;
    }
  }
  if ( v26 <= v22 )
  {
    v17 = v22;
  }
  else
  {
    v27 = v17;
    if ( v19 > v17 )
    {
      v27 = v19;
    }
    if ( v27 <= v20 )
    {
      v17 = v20;
    }
    else if ( v19 > v17 )
    {
      v17 = v19;
    }
  }
  v28 = v46[0].y;
  v29 = y;
  a2[1].x = v17;
  v30 = v46[1].y;
  v31 = v46[1].y;
  if ( v28 < v46[1].y )
  {
    v31 = v28;
  }
  if ( v31 >= v29 )
  {
    v32 = v29;
  }
  else
  {
    v32 = v46[1].y;
    if ( v28 < v46[1].y )
    {
      v32 = v28;
    }
  }
  v33 = v50;
  if ( v32 >= v50 )
  {
    v35 = v50;
  }
  else
  {
    v34 = v46[1].y;
    if ( v28 < v46[1].y )
    {
      v34 = v28;
    }
    if ( v34 >= v29 )
    {
      v35 = v29;
    }
    else
    {
      v35 = v46[1].y;
      if ( v28 < v46[1].y )
      {
        v35 = v28;
      }
    }
  }
  a2->y = v35;
  v36 = v30;
  if ( v28 > v30 )
  {
    v36 = v28;
  }
  if ( v36 <= v29 )
  {
    v37 = v29;
  }
  else
  {
    v37 = v30;
    if ( v28 > v30 )
    {
      v37 = v28;
    }
  }
  if ( v37 <= v33 )
  {
    v30 = v33;
  }
  else
  {
    v38 = v30;
    if ( v28 > v30 )
    {
      v38 = v28;
    }
    if ( v38 <= v29 )
    {
      v30 = v29;
    }
    else if ( v28 > v30 )
    {
      v30 = v28;
    }
  }
  a2[1].y = v30;
LABEL_92:
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v43);
  if ( v44[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v44);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v45);
  v5 = v41[0];
  if ( v6 == 3 )
  {
LABEL_95:
    if ( (a3 & 1) != 0 )
    {
      v7->top = 0x7FFFFFFF;
      v7->left = 0x7FFFFFFF;
      v7->bottom = 0x80000000;
      v7->right = 0x80000000;
      v5 = v41[0];
    }
  }
LABEL_97:
  if ( v5 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v41);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v42);
  return v6;
}
