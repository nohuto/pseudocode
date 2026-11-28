/*
 * XREFs of ??_ECTransitionCscScopeOfflineTask@@UEAAPEAXI@Z @ 0x1804BE0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CTransitionCscScopeOfflineTask *__fastcall CTransitionCscScopeOfflineTask::`vector deleting destructor'(
        CTransitionCscScopeOfflineTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
