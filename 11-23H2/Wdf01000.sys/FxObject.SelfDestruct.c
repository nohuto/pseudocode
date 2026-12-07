/*
 * XREFs of ?SelfDestruct@FxObject@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxObject::SelfDestruct(FxObject *this)
{
  if ( this )
  {
    ((void (__fastcall *)(FxObject *, __int64))this->~FxObject)(this, 1LL);
  }
}
