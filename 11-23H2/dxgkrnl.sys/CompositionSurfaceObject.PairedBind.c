/*
 * XREFs of ?PairedBind@CompositionSurfaceObject@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Bind@CCompositionSurface@@QEAAJAEBUCSM_BUFFER_INFO@@_N111PEA_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall CompositionSurfaceObject::PairedBind(
        CompositionSurfaceObject *this,
        struct CSM_BUFFER_INFO *a2,
        char a3,
        unsigned __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // r8
  bool v11; // [rsp+20h] [rbp-38h]

  v8 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 2);
  if ( v8 >= 0 )
  {
    LOBYTE(v9) = a3;
    v8 = CCompositionSurface::Bind((CompositionSurfaceObject *)((char *)this + 8), a2, v9, 0, v11, 1, a4);
    CPushLock::ReleaseLock((CompositionSurfaceObject *)((char *)this + 16));
  }
  return (unsigned int)v8;
}
