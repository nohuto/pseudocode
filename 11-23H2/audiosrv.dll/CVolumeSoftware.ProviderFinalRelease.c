/*
 * XREFs of ?ProviderFinalRelease@CVolumeSoftware@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 */

void __fastcall CVolumeSoftware::ProviderFinalRelease(CVolumeSoftware *this)
{
  if ( *((_QWORD *)this + 7) )
  {
    CVolumeSoftware::PersistVolumeState(this);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
    ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 31);
    if ( this != (CVolumeSoftware *)-256LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
    }
  }
}
