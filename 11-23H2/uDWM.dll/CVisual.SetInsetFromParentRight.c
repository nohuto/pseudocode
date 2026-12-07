/*
 * XREFs of ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 * Callers:
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::SetInsetFromParentRight(CVisual *this, int a2)
{
  __int64 v2; // rax

  if ( *((_DWORD *)this + 35) != a2 )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 35) = a2;
    (*(void (__fastcall **)(CVisual *, __int64))(v2 + 24))(this, 2LL);
  }
}
