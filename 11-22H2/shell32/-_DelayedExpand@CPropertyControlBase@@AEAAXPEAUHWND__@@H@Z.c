/*
 * XREFs of ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z @ 0x18050BC04
 * Callers:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x18050B210 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z @ 0x18050C1F0 (-_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z.c)
 * Callees:
 *     ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ @ 0x18050BF08 (-_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ.c)
 */

void __fastcall CPropertyControlBase::_DelayedExpand(CPropertyControlBase *this, HWND a2, int a3)
{
  UINT DelayedExpandMsg; // eax

  *((_DWORD *)this + 75) = a3;
  DelayedExpandMsg = CPropertyControlBase::_GetDelayedExpandMsg(this);
  PostMessageW(a2, DelayedExpandMsg, 0LL, 0LL);
}
