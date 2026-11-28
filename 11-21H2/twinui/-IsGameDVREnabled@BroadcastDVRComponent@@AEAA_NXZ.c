/*
 * XREFs of ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006A508
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180065928 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18006A140 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E464 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___ @ 0x18006A600 (Windows--Internal--ComTaskPool--QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006A6C0 (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BroadcastDVRComponent::IsGameDVREnabled(BroadcastDVRComponent *this)
{
  char v2; // di
  __int64 v3; // rcx
  bool result; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  BroadcastDVRComponent *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 444);
  result = 0;
  if ( *((_BYTE *)this + 445) )
  {
    if ( BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) )
    {
      v3 = *((_QWORD *)this + 32);
      if ( v3 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3) )
          result = 1;
      }
    }
  }
  *((_BYTE *)this + 444) = result;
  if ( v2 != result )
  {
    v7 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    v7 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    Windows::Internal::ComTaskPool::QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___(
      v6,
      v5,
      *((unsigned int *)this + 60),
      &v7);
    if ( v7 )
      (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v7 + 16LL))(v7);
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
    return *((_BYTE *)this + 444);
  }
  return result;
}
