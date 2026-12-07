/*
 * XREFs of ??_ECTransitionCscScopeOfflineTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CTransitionCscScopeOfflineTask *__fastcall CTransitionCscScopeOfflineTask::`vector deleting destructor'(
        CTransitionCscScopeOfflineTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
