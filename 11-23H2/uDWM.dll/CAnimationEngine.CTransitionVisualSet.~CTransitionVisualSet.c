/*
 * XREFs of ??1CTransitionVisualSet@CAnimationEngine@@UEAA@XZ
 * Callers:
 *     ??_GCTransitionVisualSet@CAnimationEngine@@UEAAPEAXI@Z
 * Callees:
 *     ??_GCTransitionVisual@CAnimationEngine@@QEAAPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAnimationEngine::CTransitionVisualSet::~CTransitionVisualSet(
        CAnimationEngine::CTransitionVisualSet *this)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  CAnimationEngine::CTransitionVisual *v4; // rcx

  *(_QWORD *)this = &CAnimationEngine::CTransitionVisualSet::`vftable';
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 5); i = (unsigned int)(i + 1) )
  {
    v4 = *(CAnimationEngine::CTransitionVisual **)(*((_QWORD *)this + 5) + 8 * i);
    if ( v4 )
    {
      CAnimationEngine::CTransitionVisual::`scalar deleting destructor'(v4);
    }
  }
  (*(void (__fastcall **)(WPF::HeapBase *, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
    WPF::g_pProcessHeap,
    *((_QWORD *)this + 5));
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
