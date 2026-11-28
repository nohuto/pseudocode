/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_9938b65e9045f3bbcb12d88f4b421d30___1_IInspectable___unsigned_char_::Invoke @ 0x1800A60B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180023D28 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_9938b65e9045f3bbcb12d88f4b421d30___1_IInspectable___unsigned_char_::Invoke(
        __int64 a1,
        __int64 a2,
        char a3)
{
  char v3; // al
  __int64 v4; // rcx
  char v5; // dl

  v3 = a3 != 0;
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_BYTE *)(v4 + 258);
  if ( *(_QWORD *)(v4 + 240) )
  {
    *(_BYTE *)(v4 + 258) = v3;
    if ( v3 != v5 )
      CEdgeUiManager::_LayoutEdgeUiInputs(v4, 0xBu);
  }
  return 0LL;
}
