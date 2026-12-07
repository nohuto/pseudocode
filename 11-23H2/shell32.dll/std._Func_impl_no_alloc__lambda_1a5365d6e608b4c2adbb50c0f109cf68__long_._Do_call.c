/*
 * XREFs of std::_Func_impl_no_alloc__lambda_1a5365d6e608b4c2adbb50c0f109cf68__long_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_1a5365d6e608b4c2adbb50c0f109cf68__long_::_Do_call(__int64 a1)
{
  __int64 *v2; // rax

  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create();
  return Microsoft::WRL::Details::GetActivationFactory<5>(
           (__int64)v2,
           *(_QWORD *)(a1 + 16),
           **(HSTRING **)(a1 + 8),
           **(_QWORD ***)(a1 + 16));
}
