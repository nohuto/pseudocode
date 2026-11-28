/*
 * XREFs of _lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_ @ 0x180160018
 * Callers:
 *     _winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4____::_1_::dtor$0 @ 0x18015F913 (_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--Internal_ea_18015F913.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2F28 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
