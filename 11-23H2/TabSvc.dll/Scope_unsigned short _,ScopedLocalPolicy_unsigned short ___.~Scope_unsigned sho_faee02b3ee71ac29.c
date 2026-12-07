/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ
 * Callers:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ
 *     _CPenSession::Initialize_::_1_::dtor$0
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$2
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
