/*
 * XREFs of ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d10fea719efe163af90bfed8ecd7e768___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::StaticPowerNotificationCallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a3 )
  {
    v4 = *a3 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    if ( *a3 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
    {
      v4 = a3[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    }
    if ( !v4 )
    {
      v5 = *((unsigned __int8 *)a3 + 20);
      GameDVRTraceProvider::BroadcastDVRComponent_PowerNotificationCallback(v5);
      if ( v5 )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 436), 1, 0);
      }
      else if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 436), 0, 1) == 1 )
      {
        v9 = a1;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
        v9 = a1;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
        Windows::Internal::ComTaskPool::QueueTask__lambda_d10fea719efe163af90bfed8ecd7e768___(
          v8,
          v7,
          *(_DWORD *)(a1 + 240),
          &v9);
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      }
    }
  }
  return 0LL;
}
