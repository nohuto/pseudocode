/*
 * XREFs of ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?ReleaseAllResources@CApplicationChannel@DirectComposition@@QEAAXPEA_N@Z
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     ?RemoveAt@?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAAXI@Z
 *     ?UnregisterChannel@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@_N@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CApplicationChannel::Shutdown(DirectComposition::CApplicationChannel *this)
{
  _ERESOURCE *v2; // rbx
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // rdx
  char *v8; // rbx
  struct DirectComposition::CApplicationChannel **v9; // rcx
  DirectComposition::CAnimationBinding *v10; // rcx
  struct DirectComposition::CrossChannelVisualData *v11; // rdx
  int v12; // esi
  CInputManager *v13; // rax
  __int64 i; // rbx
  __int64 v15; // rdx
  char v16; // r8
  char *v17; // rdx
  PULONG_PTR PushLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 8LL);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v2, 1u);
  v3 = 6;
  v4 = *((_QWORD *)this + 5);
  if ( *((int *)this + 6) <= 2 )
  {
    v3 = 2;
  }
  *((_DWORD *)this + 6) = v3;
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 8));
  KeLeaveCriticalRegion();
  if ( *((_DWORD *)this + 6) == 2 )
  {
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 48LL))(this, v5);
  }
  DirectComposition::CApplicationChannel::ReleaseAllResources((size_t *)this, 0LL);
  if ( *((_QWORD *)this + 27) )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  }
  v7 = (char *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    do
    {
      v8 = *(char **)v7;
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
      *((_QWORD *)this + 23) = v8;
      v7 = v8;
    }
    while ( v8 );
  }
  v9 = (struct DirectComposition::CApplicationChannel **)*((_QWORD *)this + 21);
  if ( v9 )
  {
    DirectComposition::CBatch::Clear(v9);
    v17 = (char *)*((_QWORD *)this + 21);
    if ( v17 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v17);
    }
    *((_QWORD *)this + 21) = 0LL;
  }
  v10 = (DirectComposition::CAnimationBinding *)*((_QWORD *)this + 44);
  if ( v10 )
  {
    DirectComposition::CAnimationBinding::DetachAndDelete(v10, this);
    *((_QWORD *)this + 44) = 0LL;
  }
  v11 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 50);
  if ( v11 )
  {
    *((_QWORD *)this + 50) = 0LL;
    DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(
      *((struct DirectComposition::CConnection **)this + 5),
      v11,
      v6);
  }
  v12 = *((_DWORD *)this + 674);
  if ( g_pInputManager )
  {
    CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (CInputManager *)((char *)g_pInputManager + 120));
    v13 = g_pInputManager;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)g_pInputManager + 28); v13 = g_pInputManager )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 13) + 8 * i) + 4LL) == v12 )
      {
        CStructDynamicArray<CInputManager::PointerCaptureInfo>::RemoveAt((__int64)v13 + 104, i);
      }
      else
      {
        i = (unsigned int)(i + 1);
      }
    }
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
  v15 = *((_QWORD *)this + 22);
  if ( v15 )
  {
    *(_BYTE *)(v15 + 32) ^= (*(_BYTE *)(v15 + 32) ^ ~(*((_BYTE *)this + 48) >> 1)) & 1;
    *(_DWORD *)(v15 + 16) = ++*((_DWORD *)this + 96);
    v16 = *((_BYTE *)this + 48);
    *((_QWORD *)this + 22) = 0LL;
    DirectComposition::CConnection::UnregisterChannel(
      *((DirectComposition::CConnection **)this + 5),
      (struct DirectComposition::CBatch *)v15,
      v16 & 1);
  }
  else
  {
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
  }
}
