/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18009C869
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x18009B654 (--0length_error@std@@QEAA@PEBD@Z.c)
 *     ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z @ 0x18009C480 (--0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}
