/*
 * XREFs of ?v_GetVerb@CTaskbandPin@@MEAAPEBGI@Z @ 0x1801C79B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CTaskbandPin::v_GetVerb(CTaskbandPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
    return 0LL;
  else
    return (&off_18070B9E0)[a2];
}
