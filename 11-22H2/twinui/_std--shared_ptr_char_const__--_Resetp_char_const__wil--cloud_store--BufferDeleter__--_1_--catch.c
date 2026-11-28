/*
 * XREFs of _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch$7 @ 0x1802945A4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 *     ??RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z @ 0x180298568 (--RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::operator()(*(_QWORD *)(a2 + 80));
  throw;
}
