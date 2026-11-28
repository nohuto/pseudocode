/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180031CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18001BAB8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180031D98 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        unsigned int a5,
        int a6)
{
  int v7; // edx
  unsigned int v8; // edi
  __int64 v9; // rsi
  __int64 *v11; // rbx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a6 != 7 && a5 <= 0x12 )
  {
    v7 = 393554;
    if ( _bittest(&v7, a5) )
    {
      v8 = 0;
      v9 = a1 - 144;
      if ( a5 == 1 )
      {
        v8 = 2;
      }
      else if ( a5 == 8 )
      {
        v8 = a4 != 0LL;
      }
      AcquireSRWLockExclusive((PSRWLOCK)(v9 + 216));
      v12[0] = v9 + 216;
      if ( v8 == *(_DWORD *)(v9 + 224) )
      {
        if ( v8 != 1 )
          goto LABEL_8;
        v11 = (__int64 *)(v9 + 232);
        if ( (unsigned int)SHIsSameObject(a4, *(struct IUnknown **)(v9 + 232)) )
          goto LABEL_8;
      }
      else
      {
        v11 = (__int64 *)(v9 + 232);
      }
      *(_DWORD *)(v9 + 224) = v8;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v11, (__int64)a4);
      CApplicationTargetingTracker::_QueueNotification(v9, v8, a4);
LABEL_8:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v12);
    }
  }
  return 0LL;
}
