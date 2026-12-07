/*
 * XREFs of ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$4
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::~CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>(
        _RTL_CRITICAL_SECTION *a1)
{
  DeleteCriticalSection(a1 + 3);
  `eh vector destructor iterator'(
    (char *)a1,
    48LL,
    2LL,
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::~CAtlList<CConnectionNode *,CConnectionNodeTraits>);
}
