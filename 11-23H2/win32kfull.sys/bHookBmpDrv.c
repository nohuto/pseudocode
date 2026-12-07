/*
 * XREFs of ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bMapTrgSurfaceView@DEVLOCKOBJ@@QEAAHXZ
 * Callees:
 *     ?bBmpMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     ?prfntInactive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall bHookBmpDrv(struct XDCOBJ *this)
{
  __int64 v2; // rdi
  _DWORD *v3; // rdi
  _DWORD *v4; // rcx
  __int64 v6; // rsi
  __int64 v7; // rbx
  struct RFONT *v8; // rdx
  signed __int32 v9; // ett
  _QWORD *v10; // rax
  void *v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(SGDGetSessionState() + 32) + 8616LL) )
  {
    return 0LL;
  }
  v2 = *(_QWORD *)this;
  if ( !*(_QWORD *)this || (*(_DWORD *)(v2 + 36) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v3 = *(_DWORD **)(v2 + 48);
  v12 = *((_QWORD *)XDCOBJ::GreBaseGlobalsCached(this) + 15);
  GreAcquireSemaphore(v12);
  v4 = v3 + 524;
  if ( (v3[10] & 0x20000000) == 0 && (*v4 & 0x8000) == 0 || (*v4 & 0x1000) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 496LL) + 112LL) &= ~0x10u;
    SEMOBJ::vUnlock((SEMOBJ *)&v12);
    return 0LL;
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v12);
  v6 = *(_QWORD *)(SGDGetSessionState() + 32);
  if ( !*(_QWORD *)(v6 + 8608) )
  {
    *(_QWORD *)(v6 + 8608) = PDEV::Allocate(0LL);
  }
  v7 = *(_QWORD *)(v6 + 8608);
  if ( !v7 || *(_QWORD *)(*(_QWORD *)this + 48LL) == v7 )
  {
    return 0LL;
  }
  v11 = *(void **)(v6 + 8608);
  memmove(v11, v3, 0xDA8uLL);
  PDEVOBJ::prfntActive((PDEVOBJ *)&v11, 0LL);
  PDEVOBJ::prfntInactive((PDEVOBJ *)&v11, v8);
  if ( (*(_DWORD *)(v7 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v7 + 3496) + 1528LL) = 0;
  }
  else
  {
    *(_DWORD *)(v7 + 1528) = 0;
  }
  _m_prefetchw((const void *)(v7 + 40));
  do
  {
    v9 = *(_DWORD *)(v7 + 40);
  }
  while ( v9 != _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 40), v9 | 0x800000, v9) );
  v10 = v11;
  *((_QWORD *)v11 + 437) = v3;
  v10[10] = v10;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2848LL) = BmpDevTextOut;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2776LL) = BmpDevStrokePath;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2816LL) = BmpDevCopyBits;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2808LL) = BmpDevBitBlt;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2912LL) = BmpDevLineTo;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2784LL) = BmpDevFillPath;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2792LL) = BmpDevStrokeAndFillPath;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 2824LL) = BmpDevStretchBlt;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 3232LL) = BmpDevAlphaBlend;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 3256LL) = BmpDevTransparentBlt;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 3208LL) = BmpDevGradientFill;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 3384LL) = BmpDevDrawStream;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 3392LL) = BmpDevNineGrid;
  *(_QWORD *)(*(_QWORD *)(v6 + 8608) + 3224LL) = BmpDevPlgBlt;
  bBmpMakeOpaque(*(struct SURFACE **)(*(_QWORD *)this + 496LL));
  *(_QWORD *)(*(_QWORD *)this + 48LL) = *(_QWORD *)(v6 + 8608);
  return 1LL;
}
