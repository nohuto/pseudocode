/*
 * XREFs of ??_ECCollectionDispatchEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CCollectionDispatchEvent *__fastcall CCollectionDispatchEvent::`vector deleting destructor'(
        CCollectionDispatchEvent *this,
        char a2)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
