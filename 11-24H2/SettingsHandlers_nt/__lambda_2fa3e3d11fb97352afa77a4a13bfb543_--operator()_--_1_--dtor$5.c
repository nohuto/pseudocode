/*
 * XREFs of __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::dtor$5 @ 0x1802B9A78
 * Callers:
 *     <none>
 * Callees:
 *     ??1_ContextCallback@details@Concurrency@@QEAA@XZ @ 0x1800A4E54 (--1_ContextCallback@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 224) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 224) &= ~1u;
    Concurrency::details::_ContextCallback::~_ContextCallback((Concurrency::details::_ContextCallback *)(a2 + 232));
  }
}
