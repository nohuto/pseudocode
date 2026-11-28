/*
 * XREFs of wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___ @ 0x18039850C
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180399230 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180082AD8 (-ResetInAppBackState@BackTracker@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180226E0C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4)
{
  int v5; // edx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    BackTracker::ResetInAppBackState(*(BackTracker **)a1, a2, a3, a4);
    *(_BYTE *)(*(_QWORD *)a1 + 532LL) = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)(*(_QWORD *)a1 + 184LL),
      v5);
  }
}
