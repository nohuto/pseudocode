/*
 * XREFs of ?UpdateDirtyRegions@CCompositionToken@@QEAAJXZ
 * Callers:
 *     ?Discard@CCompositionToken@@UEAAXXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateBufferDirtyRegion@CCompositionSurface@@IEAAJ_KAEBUIRegion@@W4DXGI_ALPHA_MODE@@@Z
 */

__int64 __fastcall CCompositionToken::UpdateDirtyRegions(CCompositionToken *this)
{
  int v1; // ebx
  unsigned int i; // edi
  _QWORD *v4; // rax
  const struct IRegion *v5; // r14
  __int64 v6; // r15
  __int64 v7; // r13
  int updated; // ebp

  v1 = 0;
  for ( i = 0; i < *((_DWORD *)this + 16); ++i )
  {
    v4 = (_QWORD *)(*((_QWORD *)this + 7) + 32LL * i);
    v5 = (const struct IRegion *)v4[3];
    if ( v5 )
    {
      v6 = v4[1];
      v7 = v4[2];
      updated = CPushLock::AcquireLockExclusive((PULONG_PTR)(v6 + 48));
      if ( updated >= 0 )
      {
        updated = CCompositionSurface::UpdateBufferDirtyRegion((CCompositionSurface *)(v6 + 40), v7, v5);
        CPushLock::ReleaseLock((CPushLock *)(v6 + 48));
      }
      if ( v1 >= 0 && updated < 0 )
      {
        v1 = updated;
      }
    }
  }
  return (unsigned int)v1;
}
