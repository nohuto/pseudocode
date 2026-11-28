/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x180017D68
 * Callers:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A250 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$2 @ 0x180013C80 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$2.c)
 *     _CPenSession::Initialize_::_1_::dtor$0 @ 0x180013D20 (_CPenSession--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
