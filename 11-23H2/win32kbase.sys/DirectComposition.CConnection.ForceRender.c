/*
 * XREFs of ?ForceRender@CConnection@DirectComposition@@QEAAJ_N0W4Enum@DwmHardwareTeardown@@0@Z
 * Callers:
 *     DCompositionDDAChange
 *     DCompositionForceRender
 * Callees:
 *     ?ForceRender@CSystemChannel@DirectComposition@@QEAAJ_N0W4Enum@DwmHardwareTeardown@@0@Z
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CConnection::ForceRender(__int64 a1, char a2, char a3, int a4, char a5)
{
  _ERESOURCE *v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // esi
  _ERESOURCE *v14; // rbx
  _ERESOURCE *v15; // rbx
  _ERESOURCE *v16; // rbx
  _ERESOURCE *v17; // rbx

  v9 = *(_ERESOURCE **)(*(_QWORD *)(a1 + 152) + 32LL);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v9, 1u);
  v10 = DirectComposition::CSystemChannel::ForceRender(
          *(DirectComposition::CBatchSharedMemoryPool ****)(a1 + 152),
          a2,
          a3,
          a4,
          a5);
  v11 = *(_QWORD *)(a1 + 152);
  v12 = v10;
  ExReleaseResourceLite(*(PERESOURCE *)(v11 + 32));
  KeLeaveCriticalRegion();
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 24), 2, 1) == 1 )
    {
      v14 = *(_ERESOURCE **)(v11 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v14, 1u);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, 0LL);
      v15 = *(_ERESOURCE **)(*(_QWORD *)(v11 + 40) + 8LL);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v15, 1u);
      if ( DirectComposition::CConnection::IsConnected(*(DirectComposition::CConnection **)(v11 + 40)) )
      {
        *(_DWORD *)(v11 + 24) = 4;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 32));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 40) + 8LL));
      KeLeaveCriticalRegion();
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 24), 5, 4) == 4 )
    {
      v16 = *(_ERESOURCE **)(v11 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v16, 1u);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
      v17 = *(_ERESOURCE **)(*(_QWORD *)(v11 + 40) + 8LL);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v17, 1u);
      if ( !DirectComposition::CConnection::IsConnected(*(DirectComposition::CConnection **)(v11 + 40)) )
      {
        *(_DWORD *)(v11 + 24) = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 32));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 40) + 8LL));
      KeLeaveCriticalRegion();
    }
  }
  while ( *(_DWORD *)(v11 + 24) == 1 );
  return v12;
}
