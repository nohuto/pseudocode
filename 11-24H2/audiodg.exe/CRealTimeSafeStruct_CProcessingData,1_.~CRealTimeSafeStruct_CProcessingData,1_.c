/*
 * XREFs of ??1?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall CRealTimeSafeStruct<CProcessingData,1>::~CRealTimeSafeStruct<CProcessingData,1>(char *a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 336));
  `eh vector destructor iterator'(a1, 144LL, 2LL, (void (__fastcall *)(char *))CProcessingData::~CProcessingData);
}
