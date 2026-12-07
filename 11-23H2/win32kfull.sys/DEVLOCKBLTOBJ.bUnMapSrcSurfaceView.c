/*
 * XREFs of ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 *     NtGdiBitBltInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(DEVLOCKBLTOBJ *this)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = 1;
  v3 = *((_QWORD *)this + 24);
  if ( v3 && *((_BYTE *)this + 257) && (*((_DWORD *)this + 28) & 0x1000) != 0 )
  {
    if ( (*(_DWORD *)(v3 + 44) & 1) == 0 )
    {
      v4 = *(_QWORD *)(v3 + 496);
      if ( v4 )
      {
        v2 = SURFACE::bUnMap(v4, (__int64)this, 0LL);
      }
    }
    *(_DWORD *)(*((_QWORD *)this + 24) + 44LL) &= ~1u;
  }
  return v2;
}
