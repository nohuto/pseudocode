/*
 * XREFs of ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXH@Z
 * Callees:
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 */

void __fastcall DEVLOCKBLTOBJ::vUnMap(DEVLOCKBLTOBJ *this)
{
  signed __int32 v2[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 28) & 0x8000) != 0 )
  {
    if ( *((_QWORD *)this + 15) && *((_BYTE *)this + 185) )
    {
      DEVLOCKBLTOBJ::bUnMapTrgSurfaceView(this);
    }
    _InterlockedOr(v2, 0);
    if ( *((_QWORD *)this + 24) && *((_BYTE *)this + 257) )
    {
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 24) && *((_BYTE *)this + 257) )
    {
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
    }
    _InterlockedOr(v2, 0);
    if ( *((_QWORD *)this + 15) )
    {
      if ( *((_BYTE *)this + 185) )
      {
        DEVLOCKBLTOBJ::bUnMapTrgSurfaceView(this);
      }
    }
  }
}
