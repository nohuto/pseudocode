/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VMenuSection@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::_Ref_count_obj<MenuSection>::_Destroy(__int64 a1)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)(a1 + 48));
  return std::vector<InputDialMenuItem>::_Tidy((__int64 *)(a1 + 24));
}
