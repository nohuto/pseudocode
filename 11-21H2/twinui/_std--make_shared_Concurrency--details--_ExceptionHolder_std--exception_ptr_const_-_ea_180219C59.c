/*
 * XREFs of _std::make_shared_Concurrency::details::_ExceptionHolder_std::exception_ptr_const_&_void____::_1_::dtor$1 @ 0x180219C59
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18014A780 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Concurrency::details::_ExceptionHolder_std::exception_ptr_const___void____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 80));
  }
}
