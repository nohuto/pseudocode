/*
 * XREFs of ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 * Callers:
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseShellResourceReference@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 *     NtDCompositionConfirmFrame
 * Callees:
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CConnection::ReleaseShellResourceAccess(
        DirectComposition::CConnection *this,
        int a2)
{
  _ERESOURCE *v2; // rbx
  bool v5; // zf

  v2 = (_ERESOURCE *)*((_QWORD *)this + 1);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v2, 1u);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 28, 0);
  *((_BYTE *)this + 232) = 1;
  v5 = *((_DWORD *)this + 63) == a2;
  *((_DWORD *)this + 63) -= a2;
  if ( v5 )
  {
    *((_QWORD *)this + 32) = 0LL;
  }
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 224));
  ExReleaseResourceLite(*((PERESOURCE *)this + 1));
  KeLeaveCriticalRegion();
}
