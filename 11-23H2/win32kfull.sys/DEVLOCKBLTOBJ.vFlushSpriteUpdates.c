/*
 * XREFs of ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXH@Z
 * Callees:
 *     ?GreUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 */

void __fastcall DEVLOCKBLTOBJ::vFlushSpriteUpdates(DEVLOCKBLTOBJ *this)
{
  struct XDCOBJ *v2; // rcx
  __int64 v3; // r8
  int v4; // edx

  v2 = (DEVLOCKBLTOBJ *)((char *)this + 120);
  v3 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 )
  {
    if ( *((_BYTE *)v2 + 65) )
    {
      v4 = *((_DWORD *)this + 28);
      if ( (v4 & 0x1000) != 0 && (*(_DWORD *)(v3 + 36) & 0x4000) != 0 && *(_QWORD *)(v3 + 472) )
      {
        if ( *(_DWORD *)(v3 + 488) )
        {
          GreUpdateSpriteDevLockEnd(v2, v4 & 0x400000);
        }
      }
    }
  }
}
