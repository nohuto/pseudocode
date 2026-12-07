/*
 * XREFs of _Concurrency::task_unsigned_char_::_CreateImpl_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 */

void __fastcall Concurrency::task_unsigned_char_::_CreateImpl_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~2u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a2 + 32);
  }
}
