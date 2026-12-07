/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e__void_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVBluetoothBroadcastProvider@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e__void_::_Copy(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r10

  *a2 = off_180174F48;
  a2[1] = *(_QWORD *)(a1 + 8);
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(a2 + 2, (_QWORD *)(a1 + 16), a3, a1);
  *(_BYTE *)(v4 + 32) = *(_BYTE *)(v3 + 32);
  wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
    (volatile int **)(v4 + 40),
    *(volatile int **)(v3 + 40));
  return v5;
}
