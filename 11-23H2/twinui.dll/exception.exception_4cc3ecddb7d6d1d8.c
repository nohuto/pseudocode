/*
 * XREFs of ??0exception@@QEAA@AEBQEBD@Z_0
 * Callers:
 *     ??0length_error@std@@QEAA@PEBD@Z
 *     ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return (exception *)__imp_??0exception@@QEAA@AEBQEBD@Z((__int64)this, (__int64)a2);
}
