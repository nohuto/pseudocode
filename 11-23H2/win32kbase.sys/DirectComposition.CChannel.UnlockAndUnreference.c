/*
 * XREFs of ?UnlockAndUnreference@CChannel@DirectComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CChannel::UnlockAndUnreference(DirectComposition::CChannel *this)
{
  _ERESOURCE *v2; // rbx
  _ERESOURCE *v3; // rbx
  _ERESOURCE *v4; // rbx
  _ERESOURCE *v5; // rbx

  ExReleaseResourceLite(*((PERESOURCE *)this + 4));
  KeLeaveCriticalRegion();
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 2, 1) == 1 )
    {
      v2 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v2, 1u);
      (*(void (__fastcall **)(DirectComposition::CChannel *, _QWORD))(*(_QWORD *)this + 48LL))(this, 0LL);
      v3 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 8LL);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v3, 1u);
      if ( DirectComposition::CConnection::IsConnected(*((DirectComposition::CConnection **)this + 5)) )
      {
        *((_DWORD *)this + 6) = 4;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 8LL));
      KeLeaveCriticalRegion();
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 5, 4) == 4 )
    {
      v4 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v4, 1u);
      (*(void (__fastcall **)(DirectComposition::CChannel *))(*(_QWORD *)this + 56LL))(this);
      v5 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 8LL);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v5, 1u);
      if ( !DirectComposition::CConnection::IsConnected(*((DirectComposition::CConnection **)this + 5)) )
      {
        *((_DWORD *)this + 6) = 1;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 8LL));
      KeLeaveCriticalRegion();
    }
  }
  while ( *((_DWORD *)this + 6) == 1 );
  DirectComposition::CChannel::Release(this);
}
