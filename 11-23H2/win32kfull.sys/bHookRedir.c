/*
 * XREFs of ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callees:
 *     ?bMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     ?prfntInactive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     memmove
 */

__int64 __fastcall bHookRedir(struct XDCOBJ *this)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  _DWORD *v4; // rdi
  __int64 v5; // rbx
  struct RFONT *v6; // rdx
  signed __int32 v7; // ett
  _QWORD *v8; // rax
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState() + 32);
  if ( *(_DWORD *)(v2 + 23384) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v3 + 36) & 0x4000) == 0 )
  {
    return 0LL;
  }
  v4 = *(_DWORD **)(v3 + 48);
  if ( !v4 || (v4[10] & 0x20000000) == 0 )
  {
    return 0LL;
  }
  XDCOBJ::GreBaseGlobalsCached(this);
  if ( !*(_QWORD *)(v2 + 23376) )
  {
    *(_QWORD *)(v2 + 23376) = PDEV::Allocate(0LL);
  }
  v5 = *(_QWORD *)(v2 + 23376);
  if ( !v5 || *(_QWORD *)(*(_QWORD *)this + 48LL) == v5 )
  {
    return 0LL;
  }
  v10 = *(void **)(v2 + 23376);
  memmove(v10, v4, 0xDA8uLL);
  PDEVOBJ::prfntActive((PDEVOBJ *)&v10, 0LL);
  PDEVOBJ::prfntInactive((PDEVOBJ *)&v10, v6);
  if ( (*(_DWORD *)(v5 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v5 + 3496) + 1528LL) = 0;
  }
  else
  {
    *(_DWORD *)(v5 + 1528) = 0;
  }
  _m_prefetchw((const void *)(v5 + 40));
  do
  {
    v7 = *(_DWORD *)(v5 + 40);
  }
  while ( v7 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 40), v7 | 0x800000, v7) );
  v8 = v10;
  *((_QWORD *)v10 + 437) = v4;
  v8[10] = v8;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2848LL) = RedirTextOut;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2776LL) = RedirStrokePath;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2816LL) = RedirCopyBits;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2808LL) = RedirBitBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2912LL) = RedirLineTo;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2784LL) = RedirFillPath;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2792LL) = RedirStrokeAndFillPath;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2824LL) = RedirStretchBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 3232LL) = RedirAlphaBlend;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 3256LL) = RedirTransparentBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 3208LL) = RedirGradientFill;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 3384LL) = RedirDrawStream;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 3392LL) = RedirNineGrid;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 3224LL) = RedirPlgBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 3216LL) = RedirStretchBltROP;
  *(_QWORD *)(*(_QWORD *)(v2 + 23376) + 2864LL) = RedirDrawEscape;
  bMakeOpaque(*(struct SURFACE **)(*(_QWORD *)this + 496LL));
  *(_QWORD *)(*(_QWORD *)this + 48LL) = *(_QWORD *)(v2 + 23376);
  return 1LL;
}
