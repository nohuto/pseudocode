/*
 * XREFs of _TraceLoggingCorrelationVector::Extend_::_1_::dtor$1 @ 0x180241124
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18009C548 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall TraceLoggingCorrelationVector::Extend_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80), (const struct std::nothrow_t *)&std::nothrow);
}
