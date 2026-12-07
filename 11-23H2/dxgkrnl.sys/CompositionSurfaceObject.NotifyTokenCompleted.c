/*
 * XREFs of ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 * Callers:
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_NW4TokenState@CTokenBase@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?NotifyTokenCompleted@CCompositionSurface@@IEAAJAEBVCFlipToken@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall CompositionSurfaceObject::NotifyTokenCompleted(
        CompositionSurfaceObject *this,
        const struct CFlipToken *a2)
{
  int v4; // ebx

  v4 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 6);
  if ( v4 >= 0 )
  {
    v4 = CCompositionSurface::NotifyTokenCompleted((CompositionSurfaceObject *)((char *)this + 40), a2);
    CPushLock::ReleaseLock((CompositionSurfaceObject *)((char *)this + 48));
  }
  return (unsigned int)v4;
}
