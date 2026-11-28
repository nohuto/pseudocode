/*
 * XREFs of DsFreeNameResultW @ 0x18012B750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

void __stdcall DsFreeNameResultW(DS_NAME_RESULTW *pResult)
{
  if ( sub_1800B373C() )
    DsFreeNameResultWWorker(pResult);
}
