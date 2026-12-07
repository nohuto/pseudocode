/*
 * XREFs of ??1CTransitionVariable@CAnimationEngine@@QEAA@XZ
 * Callers:
 *     ??1CTransitionVisual@CAnimationEngine@@QEAA@XZ
 *     ??_GCTransitionVariable@CAnimationEngine@@QEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAnimationEngine::CTransitionVariable::~CTransitionVariable(
        CAnimationEngine::CTransitionVariable *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)this = 0LL;
  }
}
