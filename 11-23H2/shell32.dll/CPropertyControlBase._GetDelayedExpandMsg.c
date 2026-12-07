/*
 * XREFs of ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ
 * Callers:
 *     ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::_GetDelayedExpandMsg(CPropertyControlBase *this)
{
  if ( !*((_DWORD *)this + 76) )
  {
    *((_DWORD *)this + 76) = RegisterWindowMessageW(L"DelayedExpand");
  }
  return *((unsigned int *)this + 76);
}
