/*
 * XREFs of ??_GCTransitionCscScopeOnlineTask@@UEAAPEAXI@Z @ 0x180540980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CTransitionCscScopeOnlineTask *__fastcall CTransitionCscScopeOnlineTask::`scalar deleting destructor'(
        CTransitionCscScopeOnlineTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
