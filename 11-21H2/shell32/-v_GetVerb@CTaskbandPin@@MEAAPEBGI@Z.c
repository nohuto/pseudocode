/*
 * XREFs of ?v_GetVerb@CTaskbandPin@@MEAAPEBGI@Z @ 0x18041A130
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
    return (&off_1806580F0)[a2];
}
