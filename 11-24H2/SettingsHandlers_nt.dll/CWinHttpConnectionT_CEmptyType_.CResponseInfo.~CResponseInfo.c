/*
 * XREFs of ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 * Callers:
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo(__int64 a1)
{
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(a1 + 40));
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
}
