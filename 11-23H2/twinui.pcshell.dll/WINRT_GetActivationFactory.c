/*
 * XREFs of ?WINRT_GetActivationFactory@@YAHPEAUHSTRING__@@PEAPEAX@Z
 * Callers:
 *     DllGetActivationFactory
 * Callees:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

__int64 __fastcall WINRT_GetActivationFactory(HSTRING a1, void **a2)
{
  _QWORD *activation_factory; // rax
  __int64 result; // rax
  __int64 *v6; // rax
  __int64 v7; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  HSTRING v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a1;
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v9, v8);
  try
  {
    activation_factory = winrt_get_activation_factory(v8);
    *a2 = activation_factory;
    if ( activation_factory )
    {
      result = 0LL;
    }
    else
    {
      v6 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
      result = Microsoft::WRL::Details::GetActivationFactory<1>((Microsoft::WRL::Details *)v6, v7, a1, a2);
    }
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v10);
  }
  return result;
}
