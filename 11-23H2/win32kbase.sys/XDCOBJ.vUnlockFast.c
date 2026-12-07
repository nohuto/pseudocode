/*
 * XREFs of ?vUnlockFast@XDCOBJ@@IEAAXXZ
 * Callers:
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockNoNullSet@XDCOBJ@@IEAAXXZ
 * Callees:
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?RestoreAttributes@DC@@QEAAXPEAU_DC_ATTR@@@Z
 *     GrepDeleteDC
 *     HmgDecrementExclusiveReferenceCountEx
 *     HmgDecrementExclusiveReferenceCountExFastOpt
 */

void __fastcall XDCOBJ::vUnlockFast(struct Gre::Base::SESSION_GLOBALS **this)
{
  struct _DC_ATTR *UserAttr; // rax
  struct HOBJ__ **v3; // rax
  struct HOBJ__ *v4; // rdi
  bool v5; // al
  int v6; // edx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 2) && (*((_DWORD *)*this + 11) & 2) != 0 )
  {
    if ( !*((_DWORD *)this + 6) )
    {
      UserAttr = XDCOBJ::GetUserAttr((XDCOBJ *)this);
      if ( UserAttr )
      {
        DC::RestoreAttributes(*this, UserAttr);
      }
    }
    *((_DWORD *)*this + 11) &= ~2u;
    *((_DWORD *)this + 2) = 0;
  }
  v3 = (struct HOBJ__ **)*this;
  v7 = 0;
  v4 = *v3;
  v5 = IsGlobalsOptimizationFeatureEnabled();
  v6 = *((_DWORD *)this + 6);
  if ( v5 )
  {
    HmgDecrementExclusiveReferenceCountExFastOpt(this[2], *this, v6, &v7);
  }
  else
  {
    HmgDecrementExclusiveReferenceCountEx(*this, v6, &v7);
  }
  if ( v7 )
  {
    GrepDeleteDC(v4, 0x2000000u);
  }
}
