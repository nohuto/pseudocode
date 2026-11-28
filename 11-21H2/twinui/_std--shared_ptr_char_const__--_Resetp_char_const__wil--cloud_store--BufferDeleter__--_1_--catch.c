/*
 * XREFs of _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch$7 @ 0x18027CB38
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 *     ??RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z @ 0x180280DE4 (--RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::operator()(*(_QWORD *)(a2 + 80));
  throw;
}
