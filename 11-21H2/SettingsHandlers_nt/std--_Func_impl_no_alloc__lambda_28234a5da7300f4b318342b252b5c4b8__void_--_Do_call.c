/*
 * XREFs of std::_Func_impl_no_alloc__lambda_28234a5da7300f4b318342b252b5c4b8__void_::_Do_call @ 0x1800F0F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void std::_Func_impl_no_alloc__lambda_28234a5da7300f4b318342b252b5c4b8__void_::_Do_call()
{
  LPVOID v0; // rcx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  CoInitializeEx(0LL, 0);
  ppv = 0LL;
  if ( CoCreateInstance(&stru_1802B5C90, 0LL, 0x800004u, &GUID_2ec4c88a_9a75_4c36_a07e_419cb0d78b8e, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  v0 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v0 + 16LL))(v0);
  }
}
