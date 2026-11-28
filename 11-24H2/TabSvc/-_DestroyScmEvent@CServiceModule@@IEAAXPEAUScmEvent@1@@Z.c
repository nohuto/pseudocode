/*
 * XREFs of ?_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z @ 0x180028514
 * Callers:
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180025798 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::_DestroyScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2)
{
  if ( a2 )
    _aligned_free(a2);
}
