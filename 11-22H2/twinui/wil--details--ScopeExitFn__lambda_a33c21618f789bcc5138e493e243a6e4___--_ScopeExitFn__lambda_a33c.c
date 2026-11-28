/*
 * XREFs of wil::details::ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___::_ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___ @ 0x1803B644C
 * Callers:
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator() @ 0x1803B6844 (_lambda_0a33dfeb404f38771072bb9753640dab_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B2684 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BBDD8 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___::_ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___(
        __int64 a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = **(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter ***)a1;
    if ( *((_QWORD *)v2 + 8) )
    {
      v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(v2);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3CA,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v3);
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(__int64 **)(a1 + 8),
      0);
  }
}
