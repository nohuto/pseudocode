/*
 * XREFs of ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callees:
 *     <none>
 */

__int64 __fastcall XDCOBJ::SaveAttributesHelper(XDCOBJ *this)
{
  unsigned int v1; // ebx
  __int64 UserAttr; // rax

  v1 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    return 1LL;
  }
  UserAttr = XDCOBJ::GetUserAttr((__int64)this);
  if ( !UserAttr )
  {
    return 1LL;
  }
  LOBYTE(v1) = (unsigned int)DC::SaveAttributes(*(_QWORD *)this, UserAttr) != 0;
  return v1;
}
