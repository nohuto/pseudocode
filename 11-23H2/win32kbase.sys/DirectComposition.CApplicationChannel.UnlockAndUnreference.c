/*
 * XREFs of ?UnlockAndUnreference@CApplicationChannel@DirectComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CApplicationChannel::UnlockAndUnreference(
        DirectComposition::CApplicationChannel *this)
{
  struct DirectComposition::CrossChannelVisualData *v2; // rsi
  DirectComposition::CConnection **v3; // rsi
  char v4; // al
  _ERESOURCE *v5; // rcx
  __int64 v6; // r8
  _ERESOURCE *v7; // rdi
  _ERESOURCE *v8; // rdi
  _ERESOURCE *v9; // rdi
  _ERESOURCE *v10; // rdi
  _ERESOURCE *v11; // rdi
  _ERESOURCE *v12; // rdi
  _ERESOURCE *v13; // rdi
  _ERESOURCE *v14; // rdi
  _ERESOURCE *v15; // rdi

  v2 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    v4 = *((_BYTE *)this + 240);
    if ( (v4 & 4) == 0 )
    {
      *((_BYTE *)this + 240) = v4 | 4;
      do
      {
        v5 = (_ERESOURCE *)*((_QWORD *)this + 4);
        *((_QWORD *)this + 50) = 0LL;
        ExReleaseResourceLite(v5);
        KeLeaveCriticalRegion();
        do
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 2, 1) == 1 )
          {
            v7 = (_ERESOURCE *)*((_QWORD *)this + 4);
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite(v7, 1u);
            (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, _QWORD))(*(_QWORD *)this + 48LL))(
              this,
              0LL);
            v8 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 8LL);
            KeEnterCriticalRegion();
            ExAcquireResourceSharedLite(v8, 1u);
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
            v9 = (_ERESOURCE *)*((_QWORD *)this + 4);
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite(v9, 1u);
            (*(void (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 56LL))(this);
            v10 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 8LL);
            KeEnterCriticalRegion();
            ExAcquireResourceSharedLite(v10, 1u);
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
        DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(
          *((struct DirectComposition::CConnection **)this + 5),
          v2,
          v6);
        v11 = (_ERESOURCE *)*((_QWORD *)this + 4);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v11, 1u);
        v2 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 50);
      }
      while ( v2 );
      *((_BYTE *)this + 240) &= ~4u;
    }
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 4));
  KeLeaveCriticalRegion();
  v3 = (DirectComposition::CConnection **)((char *)this + 40);
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 2, 1) == 1 )
    {
      v12 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v12, 1u);
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, _QWORD))(*(_QWORD *)this + 48LL))(this, 0LL);
      v13 = (_ERESOURCE *)*((_QWORD *)*v3 + 1);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v13, 1u);
      if ( DirectComposition::CConnection::IsConnected(*v3) )
      {
        *((_DWORD *)this + 6) = 4;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*((PERESOURCE *)*v3 + 1));
      KeLeaveCriticalRegion();
    }
    else
    {
      v3 = (DirectComposition::CConnection **)((char *)this + 40);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 5, 4) == 4 )
    {
      v14 = (_ERESOURCE *)*((_QWORD *)this + 4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v14, 1u);
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 56LL))(this);
      v15 = (_ERESOURCE *)*((_QWORD *)*v3 + 1);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v15, 1u);
      if ( !DirectComposition::CConnection::IsConnected(*v3) )
      {
        *((_DWORD *)this + 6) = 1;
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 4));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*((PERESOURCE *)*v3 + 1));
      KeLeaveCriticalRegion();
    }
    else
    {
      v3 = (DirectComposition::CConnection **)((char *)this + 40);
    }
  }
  while ( *((_DWORD *)this + 6) == 1 );
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 24LL))(this);
  }
}
