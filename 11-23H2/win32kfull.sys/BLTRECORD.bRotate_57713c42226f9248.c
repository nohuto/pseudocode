/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 * Callers:
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreStretchBltInternal
 * Callees:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bCreateRegion@BLTRECORD@@QEAAHAEAVDCOBJ@@PEAU_POINTFIX@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@AEAVSURFMEM@@1KK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vExtrema@BLTRECORD@@QEAAXXZ
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     ?vOrder@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 *     LongLongMult
 */

__int64 __fastcall BLTRECORD::bRotate(
        struct _POINTFIX *this,
        DC **a2,
        struct DCOBJ *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  struct _POINTFIX *v9; // r12
  FIX v10; // ecx
  unsigned int v11; // esi
  struct _POINTFIX v12; // rcx
  unsigned int v14; // eax
  DC *v15; // rcx
  int x; // ecx
  char *v17; // rsi
  struct _POINTFIX v18; // rcx
  _DWORD *v19; // r9
  struct _POINTFIX v20; // rcx
  unsigned int v21; // r8d
  unsigned int v22; // r10d
  unsigned int v23; // r11d
  unsigned int v24; // r9d
  unsigned int y; // eax
  unsigned int v26; // edx
  unsigned int v27; // r8d
  unsigned int v28; // r9d
  unsigned __int64 v29; // rdx
  unsigned int v30; // r10d
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // r8
  DC *v34; // rdx
  FIX v35; // eax
  unsigned int v36; // eax
  DC *v37; // rcx
  unsigned int v38; // ebx
  struct EPOINTL *v39; // rax
  __m128i *v40; // r13
  __m128i v41; // xmm0
  const struct _POINTL *v42; // rax
  const struct _POINTL *v43; // rax
  __int128 v44; // xmm1
  const struct _POINTL *v45; // rax
  const struct _POINTL *v46; // rax
  struct REGION *v47; // rax
  struct ECLIPOBJ *v48; // rdx
  __int64 v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  struct _POINTFIX v52; // r8
  BOOL (__stdcall *v53)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG); // r11
  DC *v54; // rax
  char *v55; // r10
  struct _POINTFIX v56; // r15
  __int16 v57; // cx
  __int64 v58; // r14
  char *v59; // rax
  struct SURFACE *v60; // rax
  __m128i v61; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v62; // [rsp+70h] [rbp-90h] BYREF
  __int128 v63; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v64[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v65[3]; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v66; // [rsp+C8h] [rbp-38h]
  __int64 v67; // [rsp+E0h] [rbp-20h]
  int v68; // [rsp+E8h] [rbp-18h]
  int v69; // [rsp+110h] [rbp+10h]
  __int64 v70; // [rsp+120h] [rbp+20h]

  BLTRECORD::vExtrema((BLTRECORD *)this);
  v9 = this + 23;
  if ( (a4 & 0xD4) != 0 )
  {
    BLTRECORD::vOrder((BLTRECORD *)this, (struct ERECTL *)&this[21]);
    ERECTL::vOrder((ERECTL *)&this[23]);
    if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
    {
      x = v9->x;
      v9->x = this[24].x;
      this[24].x = x;
    }
    v17 = 0LL;
    if ( BLTRECORD::pSurfMskOut((BLTRECORD *)this) )
    {
      if ( v9->x < 0 )
      {
        goto LABEL_9;
      }
      if ( this[23].y < 0 )
      {
        goto LABEL_9;
      }
      v18 = this[10];
      if ( this[24].x > *(_DWORD *)(*(_QWORD *)&v18 + 56LL) || this[24].y > *(_DWORD *)(*(_QWORD *)&v18 + 60LL) )
      {
        goto LABEL_9;
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
    {
      if ( BLTRECORD::pSurfMskOut((BLTRECORD *)this) )
      {
        v20 = this[10];
        v21 = this[22].x - *v19;
        v22 = *(_DWORD *)(*(_QWORD *)&v20 + 56LL);
        v23 = this[22].y - this[21].y;
        v24 = v9->x;
        v61.m128i_i32[0] = this[21].y;
        y = this[23].y;
        LODWORD(v62) = y;
        if ( v22 < v24
          || (v26 = *(_DWORD *)(*(_QWORD *)&v20 + 60LL), v26 < y)
          || v22 - v24 < v21
          || v26 - (unsigned int)v62 < v23 )
        {
          if ( *(_DWORD *)(*(_QWORD *)&v20 + 96LL) != 1 )
          {
            goto LABEL_9;
          }
          if ( *(_WORD *)(*(_QWORD *)&v20 + 100LL) )
          {
            goto LABEL_9;
          }
          if ( v22 < v21 )
          {
            goto LABEL_9;
          }
          if ( v24 + 7 < v24 )
          {
            goto LABEL_9;
          }
          v27 = (v24 + 7) >> 3;
          v28 = abs32(*(_DWORD *)(*(_QWORD *)&v20 + 88LL));
          v29 = (unsigned int)v62 * (unsigned __int64)v28;
          if ( v29 > 0xFFFFFFFF )
          {
            goto LABEL_9;
          }
          v30 = v29 + v27;
          if ( (unsigned int)v29 + v27 < v27 )
          {
            goto LABEL_9;
          }
          v31 = *(_DWORD *)(*(_QWORD *)&v20 + 64LL);
          if ( v30 >= v31 )
          {
            goto LABEL_9;
          }
          v32 = (v31 - v30) / v28;
          if ( v23 > v32 )
          {
            this[22].y = v61.m128i_i32[0] + v32;
          }
        }
      }
    }
    v33 = *(_QWORD *)a3;
    v34 = *a2;
    if ( *((_QWORD *)*a2 + 6) == *(_QWORD *)(*(_QWORD *)a3 + 48LL)
      || !*((_WORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)a2) + 50)
      || !*((_WORD *)XDCOBJ::pSurfaceEff(a3) + 50) )
    {
      v35 = this[26].x;
      if ( v35 != 52428 && v35 != 43724 )
      {
        *(_QWORD *)&v62 = 0LL;
        BYTE8(v62) = 0;
        HIDWORD(v62) = 0;
        v61.m128i_i64[0] = 0LL;
        v61.m128i_i8[8] = 0;
        v61.m128i_i32[3] = 0;
        if ( (unsigned int)BLTRECORD::bRotate(
                             (BLTRECORD *)this,
                             a3,
                             (struct SURFMEM *)&v61,
                             (struct SURFMEM *)&v62,
                             a4,
                             a5)
          && (BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&this[18]),
              (unsigned int)BLTRECORD::bCreateRegion((BLTRECORD *)this, (struct DCOBJ *)a2, this + 14)) )
        {
          v36 = BLTRECORD::bBitBlt((BLTRECORD *)this, a2, a3, a4);
          v37 = *a2;
          v38 = v36;
          *((_DWORD *)v37 + 9) |= 0x10u;
          *((_QWORD *)v37 + 141) = 0LL;
        }
        else
        {
          v38 = 0;
        }
        SURFMEM::~SURFMEM((__int64)&v61);
        SURFMEM::~SURFMEM((__int64)&v62);
        return v38;
      }
      if ( !*((_QWORD *)v34 + 62) || !*(_QWORD *)(v33 + 496) )
      {
        return 1LL;
      }
      BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&v63);
      ++DWORD2(v63);
      ++HIDWORD(v63);
      v39 = XDCOBJ::eptlOrigin((XDCOBJ *)a2);
      this[14].x += 16 * *(_DWORD *)v39;
      this[14].y += 16 * *((_DWORD *)v39 + 1);
      this[15].x += 16 * *(_DWORD *)v39;
      this[15].y += 16 * *((_DWORD *)v39 + 1);
      this[16].x += 16 * *(_DWORD *)v39;
      this[16].y += 16 * *((_DWORD *)v39 + 1);
      this[17].x += 16 * *(_DWORD *)v39;
      this[17].y += 16 * *((_DWORD *)v39 + 1);
      if ( !(unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
      {
        if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v63);
        }
        v45 = (const struct _POINTL *)XDCOBJ::eptlOrigin(a3);
        v40 = (__m128i *)&this[21];
        ERECTL::bOffsetAdd((ERECTL *)&this[21], v45, 0);
        v46 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)a2);
        ERECTL::bOffsetAdd((ERECTL *)&v63, v46, 0);
        goto LABEL_58;
      }
      v40 = (__m128i *)&this[21];
      v41 = *(__m128i *)&this[21].x;
      v62 = v63;
      v61 = v41;
      v42 = (const struct _POINTL *)XDCOBJ::eptlOrigin(a3);
      if ( (unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v61, v42, 1) )
      {
        v43 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)a2);
        if ( (unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v62, v43, 1) )
        {
          if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v63);
          }
          v44 = v62;
          *v40 = v61;
          v63 = v44;
LABEL_58:
          v47 = XDCOBJ::prgnEffRao(a2);
          v66 = 0LL;
          v67 = 0LL;
          v68 = 0;
          v69 = 1;
          v70 = 0LL;
          XCLIPOBJ::vSetup((__int64)v64, (__int64)v47, (__int64)&v63, 0LL);
          if ( !ERECTL::bEmpty((ERECTL *)v65) )
          {
            if ( (*((_DWORD *)*a2 + 9) & 0xE0) != 0 )
            {
              v61 = v65[0];
              XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v48, &v61);
            }
            v49 = *(_QWORD *)(*(_QWORD *)&this[8] + 48LL);
            BLTRECORD::vMirror((BLTRECORD *)this, this + 14);
            v50 = this[16].x - (__int64)this[14].x;
            v51 = this[15].y - (__int64)this[14].y;
            *(_QWORD *)&v62 = 0LL;
            v61.m128i_i64[0] = 0LL;
            if ( (int)LongLongMult(v51, v50, &v62) < 0
              || (int)LongLongMult(this[16].y - (__int64)this[14].y, this[15].x - (__int64)this[14].x, &v61) < 0 )
            {
              goto LABEL_9;
            }
            if ( (_QWORD)v62 != v61.m128i_i64[0] )
            {
              ++*(_DWORD *)(*(_QWORD *)&this[8] + 92LL);
              v52 = this[8];
              if ( (*(_DWORD *)(*(_QWORD *)&v52 + 112LL) & 4) != 0 )
              {
                v53 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG))(v49 + 3224);
              }
              else
              {
                v53 = EngPlgBlt;
              }
              v54 = *a2;
              v55 = 0LL;
              v56 = this[11];
              v57 = *((_WORD *)*a2 + 89);
              v58 = (__int64)*a2 + 1192;
              v59 = (char *)v54 + 176;
              if ( v57 >= 0 )
              {
                v55 = v59;
              }
              if ( this[26].x != 52428 )
              {
                v60 = BLTRECORD::pSurfMskOut((BLTRECORD *)this);
                if ( v60 )
                {
                  v17 = (char *)v60 + 24;
                }
              }
              return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v53)(
                       (*(_QWORD *)&v52 + 24LL) & -(__int64)(v52 != 0LL),
                       (*(_QWORD *)&this[9] + 24LL) & -(__int64)(*(_QWORD *)&this[9] != 0LL),
                       v17,
                       v64,
                       v56,
                       v55,
                       v58,
                       &this[14],
                       v40,
                       &this[23],
                       a5);
            }
          }
          return 1LL;
        }
      }
    }
LABEL_9:
    EngSetLastError(0x57u);
    return 0LL;
  }
  BLTRECORD::vOrder((BLTRECORD *)this, (struct ERECTL *)&this[23]);
  if ( (*(_DWORD *)(*((_QWORD *)*a2 + 122) + 108LL) & 1) != 0 )
  {
    v10 = v9->x;
    v9->x = this[24].x;
    this[24].x = v10;
  }
  v11 = 0;
  if ( BLTRECORD::pSurfMskOut((BLTRECORD *)this) )
  {
    if ( v9->x < 0 )
    {
      goto LABEL_9;
    }
    if ( this[23].y < 0 )
    {
      goto LABEL_9;
    }
    v12 = this[10];
    if ( this[24].x > *(_DWORD *)(*(_QWORD *)&v12 + 56LL) || this[24].y > *(_DWORD *)(*(_QWORD *)&v12 + 60LL) )
    {
      goto LABEL_9;
    }
  }
  v61.m128i_i64[0] = 0LL;
  v61.m128i_i8[8] = 0;
  v61.m128i_i32[3] = 0;
  if ( (a4 & 0x10000) == 0 || (unsigned int)BLTRECORD::bRotate((BLTRECORD *)this, (struct SURFMEM *)&v61, a5) )
  {
    BLTRECORD::vBound((BLTRECORD *)this, (struct ERECTL *)&this[18]);
    if ( (unsigned int)BLTRECORD::bCreateRegion((BLTRECORD *)this, (struct DCOBJ *)a2, this + 14) )
    {
      v14 = BLTRECORD::bBitBlt((BLTRECORD *)this, a2, a3, a4);
      v15 = *a2;
      *((_DWORD *)v15 + 9) |= 0x10u;
      *((_QWORD *)v15 + 141) = 0LL;
      v11 = v14;
    }
  }
  SURFMEM::~SURFMEM((__int64)&v61);
  return v11;
}
