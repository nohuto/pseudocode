/*
 * XREFs of ??1CIFlipPresentHistoryToken@@QEAA@XZ
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     DxgkGetPresentHistoryInternal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken(CIFlipPresentHistoryToken *this)
{
  if ( this )
  {
    (**(void (__fastcall ***)(CIFlipPresentHistoryToken *, __int64))this)(this, 1LL);
  }
}
