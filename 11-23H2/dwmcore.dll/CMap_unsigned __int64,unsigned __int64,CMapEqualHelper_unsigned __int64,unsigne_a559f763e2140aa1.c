/*
 * XREFs of ?RemoveAll@?$CMap@_K_KV?$CMapEqualHelper@_K_K@@@@QEAAXXZ
 * Callers:
 *     ??1CFilterEffect@@MEAA@XZ
 *     ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 *     _dynamic_atexit_destructor_for__CManipulationContext::s_ParticipatingInteractionMap__
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CMap<unsigned __int64,unsigned __int64,CMapEqualHelper<unsigned __int64,unsigned __int64>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
}
