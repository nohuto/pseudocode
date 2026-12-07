/*
 * XREFs of ??0CSuperWetSource@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CGenericInk@@QEAA@PEAVCComposition@@@Z
 *     ??0CSynchronousSuperWetInk@@QEAA@PEAVCComposition@@@Z
 * Callees:
 *     ??0CContent@@IEAA@PEAVCComposition@@@Z
 */

CSuperWetSource *__fastcall CSuperWetSource::CSuperWetSource(CSuperWetSource *this, struct CComposition *a2)
{
  __int64 v2; // r9

  CContent::CContent(this, a2);
  *(_BYTE *)(v2 + 96) = 1;
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_DWORD *)(v2 + 100) = 0;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  *(_QWORD *)(v2 + 120) = 0LL;
  return (CSuperWetSource *)v2;
}
