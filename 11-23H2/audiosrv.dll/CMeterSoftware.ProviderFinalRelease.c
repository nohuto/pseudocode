/*
 * XREFs of ?ProviderFinalRelease@CMeterSoftware@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 */

void __fastcall CMeterSoftware::ProviderFinalRelease(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = this + 1;
  EnterCriticalSection(this + 1);
  ATL::CComPtrBase<IPart>::Release(&this->SpinCount);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
