/*
 * XREFs of wil::details::ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___::_ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___ @ 0x180398574
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18039968C (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180226E0C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___::_ScopeExitFn__lambda_bfa5a317649b97e8b3630963f94f0879___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    *(_BYTE *)(*(_QWORD *)a1 + 532LL) = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(__int64 **)(a1 + 8),
      0);
  }
}
