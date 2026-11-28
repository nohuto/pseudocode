/*
 * XREFs of _initterm_e @ 0x18007AE20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

int __cdecl initterm_e(_PIFV *First, _PIFV *Last)
{
  int result; // eax
  _PIFV *i; // rbx

  result = 0;
  for ( i = First; i < Last; ++i )
  {
    if ( result )
      break;
    if ( *i )
      result = (*i)();
  }
  return result;
}
