/*
 * XREFs of ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateAccentBlurRect@CAccent@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAccent::SetClipRegion(CBaseObject **this, struct CBaseGeometryProxy *a2)
{
  CBaseObject *v4; // rcx

  if ( a2 != this[48] )
  {
    (*((void (__fastcall **)(CBaseObject **, __int64))*this + 3))(this, 0x8000LL);
    v4 = this[48];
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
    this[48] = a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
    }
  }
}
