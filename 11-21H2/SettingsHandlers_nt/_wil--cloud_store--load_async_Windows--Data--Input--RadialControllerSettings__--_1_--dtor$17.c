/*
 * XREFs of _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$17 @ 0x180248734
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18005C1F4 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 */

__int64 __fastcall wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor_17(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 0x20;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~0x20u;
    return Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(*(_QWORD *)(a2 + 176));
  }
  return result;
}
