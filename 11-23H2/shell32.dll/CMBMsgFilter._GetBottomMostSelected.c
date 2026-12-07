/*
 * XREFs of ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ
 *     __security_check_cookie
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetBottomMostSelected(CMBMsgFilter *this)
{
  IUnknown *v1; // rcx
  struct CMenuBand *result; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 67);
  result = 0LL;
  ppvOut = 0LL;
  if ( v1 )
  {
    IUnknown_QueryService(v1 + 13, (const GUID *const)&SID_SMenuBandBottomSelected, &CLSID_MenuBand, &ppvOut);
    result = (struct CMenuBand *)ppvOut;
    if ( ppvOut )
    {
      CToolBand::Release((CToolBand *)ppvOut);
      return (struct CMenuBand *)ppvOut;
    }
  }
  return result;
}
