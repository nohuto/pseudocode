/*
 * XREFs of ?ForceDisconnectClientArea@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?ReleaseHolographicSlate@CTopLevelWindow@@AEAAXXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CTopLevelWindow::ForceDisconnectClientArea(struct CVisual **this)
{
  struct CVisual *v2; // rdx
  __int64 v3; // rcx
  struct CVisual *v4; // rcx

  if ( (*((_BYTE *)this + 249) & 2) != 0 )
  {
    CTopLevelWindow::ReleaseHolographicSlate((CTopLevelWindow *)this);
  }
  v2 = this[65];
  if ( v2 )
  {
    v3 = *((_QWORD *)v2 + 3);
    if ( v3 )
    {
      VisualCollection::Remove((VisualCollection *)(v3 + 32), v2);
    }
    v4 = this[65];
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(struct CVisual *, __int64))v4)(v4, 1LL);
      }
      this[65] = 0LL;
    }
  }
}
