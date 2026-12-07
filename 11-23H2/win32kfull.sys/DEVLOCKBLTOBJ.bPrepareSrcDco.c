/*
 * XREFs of ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 * Callees:
 *     ?bMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHH@Z
 *     ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRenderState@DEVLOCKBLTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bPrepareSrcDco(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, __int64 a3, int a4)
{
  unsigned int v7; // edi
  __int64 v8; // rdx
  DC **v9; // rsi
  int v10; // ecx

  v7 = 1;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  v8 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(v8 + 36) & 0x200) == 0 )
  {
    goto LABEL_9;
  }
  v9 = (DC **)((char *)this + 192);
  XDCOBJ::vLock((DEVLOCKBLTOBJ *)((char *)this + 192), *(_QWORD *)v8);
  if ( !*v9 || !*((_BYTE *)v9 + 65) )
  {
LABEL_8:
    v7 = 0;
LABEL_9:
    *((_QWORD *)this + 24) = 0LL;
    return v7;
  }
  v10 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  if ( (v10 & 1) != 0 && (v10 & 0x4000) == 0 && *((_QWORD *)this + 33) && !*((_QWORD *)this + 37) )
  {
    *((_DWORD *)*v9 + 9) |= 0x4000u;
    DC::pSurface(*v9, *((struct SURFACE **)this + 33));
    *((_DWORD *)this + 28) |= 0x20u;
  }
  if ( (unsigned int)DEVLOCKBLTOBJ::bMapSrcSurfaceView(this) )
  {
    return v7;
  }
  if ( !a4 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && *((_QWORD *)this + 15) )
    {
      if ( *((_BYTE *)this + 185) )
      {
        DEVLOCKBLTOBJ::bUnMapTrgSurfaceView(this);
      }
    }
    DEVLOCKBLTOBJ::vClearRenderState(this, v9);
    DLODCOBJ::vUnlock((DLODCOBJ *)v9);
    goto LABEL_8;
  }
  *((_DWORD *)*v9 + 11) |= 1u;
  return 0LL;
}
