/*
 * XREFs of _Microsoft::WRL::Details::Make_EdgeUiHint_enum_EDGEUI_INDEX_&__::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ
 */

volatile signed __int32 *__fastcall Microsoft::WRL::Details::Make_EdgeUiHint_enum_EDGEUI_INDEX____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = (volatile signed __int32 *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<EdgeUiHint>::~ComPtr<EdgeUiHint>(*(volatile signed __int32 ***)(a2 + 64));
  }
  return result;
}
