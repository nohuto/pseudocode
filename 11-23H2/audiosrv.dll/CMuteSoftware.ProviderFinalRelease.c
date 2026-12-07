/*
 * XREFs of ?ProviderFinalRelease@CMuteSoftware@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PersistMuteState@CMuteSoftware@@AEAAXXZ
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 */

void __fastcall CMuteSoftware::ProviderFinalRelease(CMuteSoftware *this)
{
  if ( *((_QWORD *)this + 4) )
  {
    CMuteSoftware::PersistMuteState(this);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 6);
  if ( this != (CMuteSoftware *)-56LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  }
}
