/*
 * XREFs of ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 * Callees:
 *     ?bMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRenderState@DEVLOCKBLTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bPrepareTrgDco(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, int a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rbx
  DC **v9; // r14
  __int64 v10; // rdx
  int v11; // ecx

  v6 = 1;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  v7 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(v7 + 36) & 0x200) == 0 )
  {
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(v7 + 48);
  v9 = (DC **)((char *)this + 120);
  XDCOBJ::vLock((DEVLOCKBLTOBJ *)((char *)this + 120), *(_QWORD *)v7);
  v10 = *(_QWORD *)(v8 + 1400);
  if ( !*v9 || !*((_BYTE *)v9 + 65) )
  {
LABEL_8:
    v6 = 0;
LABEL_9:
    *((_QWORD *)this + 15) = 0LL;
    return v6;
  }
  v11 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  if ( (v11 & 1) != 0 && (v11 & 0x4000) == 0 && v10 && !*((_QWORD *)this + 34) )
  {
    *((_DWORD *)*v9 + 9) |= 0x4000u;
    DC::pSurface(*v9, (struct SURFACE *)(v10 - 24));
    *((_DWORD *)this + 28) |= 0x10u;
  }
  if ( (unsigned int)DEVLOCKBLTOBJ::bMapTrgSurfaceView(this) )
  {
    return v6;
  }
  if ( !a3 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && *((_QWORD *)this + 24) )
    {
      if ( *((_BYTE *)this + 257) )
      {
        DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
      }
    }
    DEVLOCKBLTOBJ::vClearRenderState(this, v9);
    DLODCOBJ::vUnlock((DLODCOBJ *)v9);
    goto LABEL_8;
  }
  *((_DWORD *)*v9 + 11) |= 1u;
  return 0LL;
}
