/*
 * XREFs of ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CMultitaskingViewElementBase::KeyDown(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 240LL))(v1);
  }
  else
  {
    return 0;
  }
}
