/*
 * XREFs of ??1?$out_param_t@V?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@@details@wil@@QEAA@XZ
 * Callers:
 *     _CLivePreview::_FadeOutToGlass_::_1_::dtor$1
 *     _CLivePreview::_FadeOutToGlass_::_1_::dtor$3
 *     _CLivePreview::OnWindowShowHide_::_1_::dtor$3
 * Callees:
 *     ?Attach@?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@QEAAXPEAVCTopLevelWindow@@@Z
 */

__int64 __fastcall wil::details::out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>::~out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return Microsoft::WRL::ComPtr<CTopLevelWindow>::Attach(*(CBaseObject ***)a1, *(CBaseObject **)(a1 + 8));
  }
  return result;
}
