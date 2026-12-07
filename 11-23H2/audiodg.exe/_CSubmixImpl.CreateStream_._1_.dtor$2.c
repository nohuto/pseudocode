/*
 * XREFs of _CSubmixImpl::CreateStream_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 */

void __fastcall CSubmixImpl::CreateStream_::_1_::dtor_2(__int64 a1, GUID *a2)
{
  TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(a2 + 33);
}
