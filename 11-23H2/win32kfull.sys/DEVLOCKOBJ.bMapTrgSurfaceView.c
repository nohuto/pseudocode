/*
 * XREFs of ?bMapTrgSurfaceView@DEVLOCKOBJ@@QEAAHXZ
 * Callers:
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callees:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     ?prfntInactive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     memmove
 */

_BOOL8 __fastcall DEVLOCKOBJ::bMapTrgSurfaceView(DEVLOCKOBJ *this)
{
  __int64 v1; // r8
  __int64 v3; // r15
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // r12d
  __int64 v8; // rbp
  __int64 v9; // rdi
  _DWORD *v10; // rdi
  __int64 v11; // rbx
  struct RFONT *v12; // rdx
  signed __int32 v13; // ett
  _QWORD *v14; // rax
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    if ( *((_BYTE *)this + 97) )
    {
      if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
      {
        v3 = *(_QWORD *)(v1 + 496);
        if ( v3 )
        {
          v4 = SURFACE::Map(*(_QWORD *)(v1 + 496), (__int64)this, v1);
          v6 = v4;
          if ( v4 > 1 )
          {
            return v4 != 2;
          }
          if ( (*(_DWORD *)(v3 + 112) & 0x800) != 0 )
          {
            if ( *(_QWORD *)(v3 + 248) )
            {
              v8 = *(_QWORD *)(SGDGetSessionState(v5) + 32);
              if ( !*(_DWORD *)(v8 + 23384) )
              {
                v9 = *((_QWORD *)this + 4);
                if ( v9 )
                {
                  if ( (*(_DWORD *)(v9 + 36) & 0x4000) != 0 )
                  {
                    v10 = *(_DWORD **)(v9 + 48);
                    if ( v10 )
                    {
                      if ( (v10[10] & 0x20000000) != 0 )
                      {
                        XDCOBJ::GreBaseGlobalsCached((DEVLOCKOBJ *)((char *)this + 32));
                        if ( !*(_QWORD *)(v8 + 23376) )
                        {
                          *(_QWORD *)(v8 + 23376) = PDEV::Allocate(0LL);
                        }
                        v11 = *(_QWORD *)(v8 + 23376);
                        if ( v11 && *(_QWORD *)(*((_QWORD *)this + 4) + 48LL) != v11 )
                        {
                          v15 = *(void **)(v8 + 23376);
                          memmove(v15, v10, 0xDA8uLL);
                          PDEVOBJ::prfntActive((PDEVOBJ *)&v15, 0LL);
                          PDEVOBJ::prfntInactive((PDEVOBJ *)&v15, v12);
                          if ( (*(_DWORD *)(v11 + 40) & 0x800000) != 0 )
                          {
                            *(_DWORD *)(*(_QWORD *)(v11 + 3496) + 1528LL) = 0;
                          }
                          else
                          {
                            *(_DWORD *)(v11 + 1528) = 0;
                          }
                          _m_prefetchw((const void *)(v11 + 40));
                          do
                          {
                            v13 = *(_DWORD *)(v11 + 40);
                          }
                          while ( v13 != _InterlockedCompareExchange(
                                           (volatile signed __int32 *)(v11 + 40),
                                           v13 | 0x800000,
                                           v13) );
                          v14 = v15;
                          *((_QWORD *)v15 + 437) = v10;
                          v14[10] = v14;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2848LL) = RedirTextOut;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2776LL) = RedirStrokePath;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2816LL) = RedirCopyBits;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2808LL) = RedirBitBlt;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2912LL) = RedirLineTo;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2784LL) = RedirFillPath;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2792LL) = RedirStrokeAndFillPath;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2824LL) = RedirStretchBlt;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 3232LL) = RedirAlphaBlend;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 3256LL) = RedirTransparentBlt;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 3208LL) = RedirGradientFill;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 3384LL) = RedirDrawStream;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 3392LL) = RedirNineGrid;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 3224LL) = RedirPlgBlt;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 3216LL) = RedirStretchBltROP;
                          *(_QWORD *)(*(_QWORD *)(v8 + 23376) + 2864LL) = RedirDrawEscape;
                          bMakeOpaque(*(struct SURFACE **)(*((_QWORD *)this + 4) + 496LL));
                          *(_QWORD *)(*((_QWORD *)this + 4) + 48LL) = *(_QWORD *)(v8 + 23376);
                          *((_DWORD *)this + 6) |= 0x400u;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ( (*(_DWORD *)(v3 + 112) & 0x10) != 0 && (unsigned int)bHookBmpDrv((DEVLOCKOBJ *)((char *)this + 32)) )
          {
            *((_DWORD *)this + 6) |= 0x2000u;
          }
          if ( v6 == 1 )
          {
            *((_DWORD *)this + 6) |= 0x40u;
          }
        }
      }
    }
  }
  return 1LL;
}
