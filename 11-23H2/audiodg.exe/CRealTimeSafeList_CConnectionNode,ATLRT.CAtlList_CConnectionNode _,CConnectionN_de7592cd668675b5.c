/*
 * XREFs of ??0?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 * Callers:
 *     ??0CAudioProcessor@@QEAA@XZ
 *     ??0CDeviceGraphObjectCache@@QEAA@XZ
 * Callees:
 *     ??0CCriticalSection@ATL@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>(
        __int64 a1)
{
  `eh vector constructor iterator'(
    (char *)a1,
    48LL,
    2LL,
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::`default constructor closure');
  ATL::CCriticalSection::CCriticalSection((_RTL_CRITICAL_SECTION *)(a1 + 120));
  *(_WORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 96) = a1;
  *(_QWORD *)(a1 + 104) = 0LL;
  return a1;
}
