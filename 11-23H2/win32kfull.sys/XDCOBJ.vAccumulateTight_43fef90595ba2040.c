/*
 * XREFs of ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?GreLineTo@@YAHPEAUHDC__@@HH@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     GreGradientFill
 *     NtGdiAlphaBlend
 *     NtGdiExtFloodFill
 *     NtGdiFastPolyPolyline
 *     NtGdiFillRgn
 *     NtGdiFrameRgn
 *     NtGdiSetPixel
 *     NtGdiTransparentBlt
 *     NtGdiUpdateColors
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??_5ERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     __security_check_cookie
 */

void __fastcall XDCOBJ::vAccumulateTight(XDCOBJ *this, struct ECLIPOBJ *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  _DWORD *v5; // rcx
  __int64 v6; // rdx
  __m128i *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __m128i v12; // [rsp+38h] [rbp-18h] BYREF

  v3 = *a3;
  v5 = *(_DWORD **)this;
  v12 = v3;
  v6 = v5[10] & 1;
  v12.m128i_i32[0] = _mm_cvtsi128_si32(v3) - v5[2 * v6 + 254];
  v12.m128i_i32[2] = v3.m128i_i32[2] - v5[2 * v6 + 254];
  v12.m128i_i32[1] = v3.m128i_i32[1] - v5[2 * v6 + 255];
  v12.m128i_i32[3] = v3.m128i_i32[3] - v5[2 * v6 + 255];
  if ( (v5[9] & 0x40) != 0 )
  {
    if ( ERECTL::bEmpty((ERECTL *)(v5 + 270)) )
    {
      *v7 = v12;
    }
    else
    {
      ERECTL::operator|=(v7, &v12);
    }
    v11 = *(_QWORD *)(*(_QWORD *)this + 1184LL);
    if ( v11 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v10);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v10);
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v9);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v9);
      if ( v10 && v9 )
      {
        RGNOBJ::vSet((__int64)&v9, (__int64)&v12);
        LOBYTE(v8) = 14;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v10, (__int64)&v11, (__int64)&v9, v8) )
        {
          RGNOBJ::vSwap((__int64)&v11, (__int64)&v10);
          *(_QWORD *)(*(_QWORD *)this + 1184LL) = v11;
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
    }
  }
}
