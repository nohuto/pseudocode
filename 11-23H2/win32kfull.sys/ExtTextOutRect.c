/*
 * XREFs of ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?GreBatchTextOutRect@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUTRECT@@KAEBUTag@RFONTOBJ@@@Z
 *     ?GreExtTextOutRect@@YAHPEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ?_SurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bCvtPts1
 *     bFToL
 */

__int64 __fastcall ExtTextOutRect(struct XDCOBJ *this, struct tagRECT *a2, const struct RFONTOBJ::Tag *a3)
{
  unsigned int v6; // esi
  int v7; // eax
  LONG left; // edx
  LONG top; // r9d
  LONG right; // r8d
  LONG bottom; // r10d
  __int32 v13; // eax
  __int32 v14; // eax
  __int64 v15; // r15
  __int64 v16; // rbx
  __int32 v17; // r10d
  __int64 v18; // rcx
  __int64 v19; // r11
  __int64 v20; // rdi
  __int64 v21; // r12
  int v22; // edx
  BOOL v23; // edi
  int v24; // r9d
  int v25; // r8d
  int v26; // eax
  __m128i *v27; // r13
  struct REGION *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r13
  struct ECLIPOBJ *v31; // rdx
  __int64 v32; // rdi
  __int64 v33; // rbx
  struct Gre::Base::SESSION_GLOBALS *v34; // rax
  __int64 v36; // [rsp+30h] [rbp-49h]
  __m128i v37; // [rsp+60h] [rbp-19h] BYREF
  __int64 v38; // [rsp+70h] [rbp-9h] BYREF
  int v39; // [rsp+7Ch] [rbp+3h]
  __m128i v40; // [rsp+80h] [rbp+7h] BYREF

  if ( !*(_QWORD *)this || (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0x10000) != 0 )
  {
    return 0;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v38, this, 2147484164LL);
  v6 = 1;
  v7 = *(_DWORD *)(v38 + 32);
  if ( (v7 & 1) == 0 )
  {
    return (unsigned int)GreExtTextOutWLocked(
                           (DC **)this,
                           0,
                           0,
                           2,
                           a2,
                           0LL,
                           0,
                           0LL,
                           *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 213LL),
                           0LL,
                           0,
                           a3);
  }
  left = a2->left;
  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  v40.m128i_i32[0] = a2->left;
  *(__int64 *)((char *)v40.m128i_i64 + 4) = __PAIR64__(right, top);
  v40.m128i_i32[3] = bottom;
  if ( (v7 & 0x43) != 0x43 )
  {
    bCvtPts1(v38, v40.m128i_i32, 2LL);
    bottom = v40.m128i_i32[3];
    right = v40.m128i_i32[2];
    top = v40.m128i_i32[1];
    left = v40.m128i_i32[0];
  }
  if ( v39 )
  {
    ++left;
    ++right;
    v40.m128i_i32[0] = left;
    v40.m128i_i32[2] = right;
  }
  if ( left > right )
  {
    v13 = left;
    left = right;
    v40.m128i_i32[0] = right;
    right = v13;
    v40.m128i_i32[2] = v13;
  }
  if ( top > bottom )
  {
    v14 = top;
    v40.m128i_i32[1] = bottom;
    top = bottom;
    v40.m128i_i32[3] = v14;
    bottom = v14;
  }
  if ( left == right || top == bottom )
  {
    return v6;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate(this, (struct ERECTL *)&v40);
  }
  v15 = *(_QWORD *)(*(_QWORD *)this + 496LL);
  if ( !v15 )
  {
    return v6;
  }
  if ( ((*(_DWORD *)(v15 + 116) & 8) != 0 || *(_QWORD *)(v15 + 224))
    && _bittest16((const signed __int16 *)(v15 + 102), 9u)
    || !(unsigned int)_SurfaceAccessCheck(*(struct SURFACE **)(*(_QWORD *)this + 496LL)) )
  {
    EngSetLastError(5u);
    return 0;
  }
  v16 = *(_QWORD *)this;
  v17 = v40.m128i_i32[0];
  v18 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 1LL;
  v19 = *(int *)(*(_QWORD *)this + 8 * v18 + 1016);
  if ( (unsigned __int64)(v19 + v40.m128i_i32[0] + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  if ( (unsigned __int64)(v19 + v40.m128i_i32[2] + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v20 = *(int *)(v16 + 8 * v18 + 1020);
  if ( (unsigned __int64)(v20 + v40.m128i_i32[1] + 0x80000000LL) > 0xFFFFFFFF
    || (unsigned __int64)(v20 + v40.m128i_i32[3] + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v37.m128i_i64[0] = 0LL;
  v40.m128i_i32[0] += v19;
  v21 = 0LL;
  v22 = *(_DWORD *)(v16 + 8 * v18 + 1016) + v40.m128i_i32[2];
  v23 = 0;
  v24 = *(_DWORD *)(v16 + 8 * v18 + 1020) + v40.m128i_i32[1];
  *(__int64 *)((char *)v40.m128i_i64 + 4) = __PAIR64__(v22, v24);
  v25 = *(_DWORD *)(v16 + 8 * v18 + 1020) + v40.m128i_i32[3];
  v40.m128i_i32[3] = v25;
  if ( (int)v19 + v17 >= *(_DWORD *)(v16 + 1000) && v22 <= *(_DWORD *)(v16 + 1008) && v24 >= *(_DWORD *)(v16 + 1004) )
  {
    v23 = v25 <= *(_DWORD *)(v16 + 1012);
  }
  v26 = *(_DWORD *)(v16 + 520);
  if ( (v26 & 1) != 0 && (v26 & 2) == 0 )
  {
    v27 = &v40;
    do
    {
      if ( !(unsigned int)bFToL((float)v27->m128i_i32[0] * *(float *)(v16 + 524), &v40.m128i_i32[(unsigned int)v21], 6u) )
      {
        break;
      }
      LODWORD(v21) = v21 + 1;
      v27 = (__m128i *)((char *)v27 + 4);
    }
    while ( (unsigned int)v21 < 4 );
    v21 = v37.m128i_i64[0];
  }
  if ( v23
    || (v21 = v16 + 1768,
        v28 = XDCOBJ::prgnEffRao((DC **)this),
        XCLIPOBJ::vSetup(v16 + 1768, (__int64)v28, (__int64)&v40, 2LL),
        v40 = *(__m128i *)(v16 + 1772),
        !ERECTL::bEmpty((ERECTL *)&v40)) )
  {
    v29 = *(_QWORD *)(*(_QWORD *)this + 976LL);
    v30 = *(_QWORD *)this + 1608LL;
    v31 = (struct ECLIPOBJ *)*(unsigned int *)(v29 + 152);
    if ( ((*(_BYTE *)(*(_QWORD *)this + 316LL) | *(_BYTE *)(v29 + 152)) & 8) != 0 )
    {
      *(_DWORD *)(v29 + 152) = (unsigned int)v31 & 0xFFFFFFF7;
      *(_DWORD *)(*(_QWORD *)this + 316LL) &= ~8u;
      v32 = *(_QWORD *)(v15 + 128);
      v33 = *(_QWORD *)(*(_QWORD *)this + 88LL);
      v34 = XDCOBJ::GreBaseGlobalsCached(this);
      LODWORD(v36) = (*(_DWORD *)(*(_QWORD *)this + 72LL) >> 15) & 1;
      EBRUSHOBJ::vInitBrush(v30, *(_QWORD *)this, *((_QWORD *)v34 + 31), v33, v32, v15, v36);
    }
    if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0xE0) != 0 && (*(_DWORD *)(v30 + 120) & 0x100) == 0 )
    {
      v37 = v40;
      XDCOBJ::vAccumulateTight(this, v31, &v37);
    }
    ++*(_DWORD *)(v15 + 92);
    if ( (*(_DWORD *)(v15 + 112) & 1) != 0 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, __m128i *, _QWORD, _QWORD, __int64, __int64, int))(*(_QWORD *)(v15 + 48) + 2808LL))(
                             v15 + 24,
                             0LL,
                             0LL,
                             v21,
                             0LL,
                             &v40,
                             0LL,
                             0LL,
                             v30,
                             *(_QWORD *)this + 1192LL,
                             61680);
    }
    else
    {
      return (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD, __m128i *, _QWORD, _QWORD, __int64, __int64, int))EngBitBlt)(
                             v15 + 24,
                             0LL,
                             0LL,
                             v21,
                             0LL,
                             &v40,
                             0LL,
                             0LL,
                             v30,
                             *(_QWORD *)this + 1192LL,
                             61680);
    }
  }
  return v6;
}
