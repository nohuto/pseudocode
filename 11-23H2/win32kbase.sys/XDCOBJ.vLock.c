/*
 * XREFs of ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     GrepDeleteDC
 *     hbmSelectBitmap
 * Callees:
 *     ?SaveAttributes@XDCOBJ@@AEAAHXZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

void __fastcall XDCOBJ::vLock(XDCOBJ *this, struct HOBJ__ *a2)
{
  int v3; // eax
  __int64 v4; // rcx

  XDCOBJ::vLockIgnoreAttributes(this, a2);
  if ( *(_QWORD *)this )
  {
    v3 = XDCOBJ::SaveAttributes(this);
    v4 = *(_QWORD *)this;
    if ( v3 )
    {
      if ( (*(_DWORD *)(v4 + 520) & 4) != 0 )
      {
        DC::vMarkTransformDirty((DC *)v4);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 12));
      *(_QWORD *)this = 0LL;
    }
  }
}
