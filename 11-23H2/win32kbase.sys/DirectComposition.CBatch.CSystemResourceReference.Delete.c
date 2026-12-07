/*
 * XREFs of ?Delete@CSystemResourceReference@CBatch@DirectComposition@@QEAAXPEAVCApplicationChannel@3@@Z
 * Callers:
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?ReleaseSystemResource@CSystemChannel@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CBatch::CSystemResourceReference::Delete(
        DirectComposition::CBatch::CSystemResourceReference *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rsi
  _ERESOURCE *v5; // rdi
  __int64 v6; // rdi
  _ERESOURCE *v7; // rbx
  _ERESOURCE *v8; // rbx
  _ERESOURCE *v9; // rbx
  _ERESOURCE *v10; // rbx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    v4 = *((_QWORD *)a2 + 5);
    v5 = *(_ERESOURCE **)(*(_QWORD *)(v4 + 152) + 32LL);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v5, 1u);
    DirectComposition::CSystemChannel::ReleaseSystemResource(*(_QWORD *)(v4 + 152), v2);
    v6 = *(_QWORD *)(v4 + 152);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 32));
    KeLeaveCriticalRegion();
    do
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 24), 2, 1) == 1 )
      {
        v7 = *(_ERESOURCE **)(v6 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v7, 1u);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
        v8 = *(_ERESOURCE **)(*(_QWORD *)(v6 + 40) + 8LL);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v8, 1u);
        if ( DirectComposition::CConnection::IsConnected(*(DirectComposition::CConnection **)(v6 + 40)) )
        {
          *(_DWORD *)(v6 + 24) = 4;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 32));
        KeLeaveCriticalRegion();
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 40) + 8LL));
        KeLeaveCriticalRegion();
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 24), 5, 4) == 4 )
      {
        v9 = *(_ERESOURCE **)(v6 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v9, 1u);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
        v10 = *(_ERESOURCE **)(*(_QWORD *)(v6 + 40) + 8LL);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v10, 1u);
        if ( !DirectComposition::CConnection::IsConnected(*(DirectComposition::CConnection **)(v6 + 40)) )
        {
          *(_DWORD *)(v6 + 24) = 1;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 32));
        KeLeaveCriticalRegion();
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 40) + 8LL));
        KeLeaveCriticalRegion();
      }
    }
    while ( *(_DWORD *)(v6 + 24) == 1 );
    *((_DWORD *)this + 2) = 0;
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
}
