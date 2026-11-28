/*
 * XREFs of std::_Func_impl_no_alloc__lambda_05c8e75cd69bad7926271c4f6803d06d__void_::_Do_call @ 0x1801422B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 std::_Func_impl_no_alloc__lambda_05c8e75cd69bad7926271c4f6803d06d__void_::_Do_call()
{
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  CoInitializeEx(0LL, 0);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&rclsid, 0LL, 0x800004u, &GUID_2ec4c88a_9a75_4c36_a07e_419cb0d78b8e, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
