/*
 * XREFs of _std::_Ref_count_obj2_CompositionDevice_::_Ref_count_obj2_CompositionDevice___LUID_&__::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2_CompositionDevice_::_Ref_count_obj2_CompositionDevice___LUID____::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection((_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a2 + 80) + 32LL));
}
