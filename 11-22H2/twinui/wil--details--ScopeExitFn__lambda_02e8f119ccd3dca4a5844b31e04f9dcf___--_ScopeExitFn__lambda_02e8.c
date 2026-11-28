/*
 * XREFs of wil::details::ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___::_ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___ @ 0x1802CDF1C
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802D9744 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$0 @ 0x1802D992F (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator() @ 0x1802CE5A0 (_lambda_02e8f119ccd3dca4a5844b31e04f9dcf_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___::_ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()();
  }
  return result;
}
