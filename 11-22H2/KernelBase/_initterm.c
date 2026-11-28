/*
 * XREFs of _initterm @ 0x180072EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __cdecl initterm(_PVFV *First, _PVFV *Last)
{
  _PVFV *v3; // rbx

  if ( First < Last )
  {
    v3 = First;
    do
    {
      if ( *v3 )
        (*v3)();
      ++v3;
    }
    while ( v3 < Last );
  }
}
