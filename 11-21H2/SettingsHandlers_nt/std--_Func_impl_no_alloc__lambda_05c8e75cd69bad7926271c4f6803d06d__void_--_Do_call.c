/*
 * XREFs of std::_Func_impl_no_alloc__lambda_05c8e75cd69bad7926271c4f6803d06d__void_::_Do_call @ 0x1800F0EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void std::_Func_impl_no_alloc__lambda_05c8e75cd69bad7926271c4f6803d06d__void_::_Do_call()
{
  LPVOID v0; // rcx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  CoInitializeEx(0LL, 0);
  ppv = 0LL;
  if ( CoCreateInstance(&rclsid, 0LL, 0x800004u, &GUID_2ec4c88a_9a75_4c36_a07e_419cb0d78b8e, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  v0 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v0 + 16LL))(v0);
  }
}
