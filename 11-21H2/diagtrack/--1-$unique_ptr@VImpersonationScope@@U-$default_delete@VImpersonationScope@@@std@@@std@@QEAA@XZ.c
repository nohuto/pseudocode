/*
 * XREFs of ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x180162F1C
 * Callers:
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x180313C5E (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(ImpersonationScope **a1)
{
  if ( *a1 )
    std::default_delete<ImpersonationScope>::operator()((__int64)a1, *a1);
}
