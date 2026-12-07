/*
 * XREFs of ?GetAndClearCurrentDirty@CCompositionBuffer@@QEAAXPEAPEAUHRGN__@@PEAUScrollOptimization@@@Z
 * Callers:
 *     ?GetSurfaceUpdate@CCompositionSurface@@QEBAJ_KPEAUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall CCompositionBuffer::GetAndClearCurrentDirty(
        CCompositionBuffer *this,
        HRGN *a2,
        struct ScrollOptimization *a3)
{
  (*(void (__fastcall **)(_QWORD, HRGN *))(**((_QWORD **)this + 35) + 56LL))(*((_QWORD *)this + 35), a2);
  *(_OWORD *)a3 = *((_OWORD *)this + 18);
  *((_QWORD *)a3 + 2) = *((_QWORD *)this + 38);
  *((_DWORD *)a3 + 6) = *((_DWORD *)this + 78);
  *((_DWORD *)this + 72) = 0;
  *((_BYTE *)this + 43) = 0;
}
