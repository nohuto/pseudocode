/*
 * XREFs of _CExclusiveModeListener::CExclusiveModeListener_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall CExclusiveModeListener::CExclusiveModeListener_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  ATL::CCriticalSection::~CCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 80LL));
}
