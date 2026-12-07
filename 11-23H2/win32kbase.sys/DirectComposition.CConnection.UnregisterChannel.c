/*
 * XREFs of ?UnregisterChannel@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@_N@Z
 * Callers:
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 * Callees:
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?PostBatch@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@0@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 */

void __fastcall DirectComposition::CConnection::UnregisterChannel(
        DirectComposition::CConnection *this,
        struct DirectComposition::CBatch *a2,
        char a3)
{
  _ERESOURCE *v6; // rbx

  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this);
  }
  v6 = (_ERESOURCE *)*((_QWORD *)this + 1);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v6, 1u);
  *((_DWORD *)a2 + 5) = 6;
  if ( DirectComposition::CConnection::IsConnected(this) )
  {
    DirectComposition::CConnection::PostBatch((_SLIST_HEADER *)this, (_SLIST_ENTRY *)a2, a2);
  }
  else
  {
    DirectComposition::CBatch::ReturnToApplication(a2, 1);
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 1));
  KeLeaveCriticalRegion();
  if ( a3 )
  {
    DirectComposition::CConnection::Release(this);
  }
}
