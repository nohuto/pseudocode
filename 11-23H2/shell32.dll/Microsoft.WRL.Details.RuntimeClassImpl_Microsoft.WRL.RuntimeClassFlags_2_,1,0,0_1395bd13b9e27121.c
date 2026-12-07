/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@Z
 *     ??$QueueTask@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@Z
 *     ?OnDeviceRemoved@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_034adcb0546cc357e2952f5051c98dc4_____lambda_034adcb0546cc357e2952f5051c98dc4___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121_____lambda_0357219cf5d3270c567d0431a358e121___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9_____lambda_08827bb3d051c6fd63a4041ae7ab8be9___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bcbbe86dd85207384aec5fe6ae5f5db_____lambda_3bcbbe86dd85207384aec5fe6ae5f5db___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d_____lambda_574c3c783637071ad914655338e7d31d___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1_____lambda_64f38fb71d7311f22065a74329b84cd1___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3_____lambda_7cd3dcf5cc33d49e298dd54e085e01d3___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322_____lambda_80c23f15640492c1b9ef5533f06a5322___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_824a4054f8d683351b89e7785b1240a3_____lambda_824a4054f8d683351b89e7785b1240a3___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9_____lambda_866d8afef02056c2979aa989b61011f9___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d694473eca8714b8a50ef0ac9e801d20_____lambda_d694473eca8714b8a50ef0ac9e801d20___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475_____lambda_f0f8de8e129237fe4f05e64a1c55d475___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____lambda_fa528a86f859cf8917b79ae33135550a___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_034adcb0546cc357e2952f5051c98dc4___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0357219cf5d3270c567d0431a358e121___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08827bb3d051c6fd63a4041ae7ab8be9___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3bcbbe86dd85207384aec5fe6ae5f5db___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_574c3c783637071ad914655338e7d31d___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_64f38fb71d7311f22065a74329b84cd1___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_80c23f15640492c1b9ef5533f06a5322___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_866d8afef02056c2979aa989b61011f9___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f0f8de8e129237fe4f05e64a1c55d475___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fa528a86f859cf8917b79ae33135550a___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
        volatile signed __int32 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFFLL;
  do
  {
    v2 = *((unsigned int *)a1 + 3);
  }
  while ( (_DWORD)v2 != 0x7FFFFFFF && (_DWORD)v2 != _InterlockedCompareExchange(a1 + 3, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)a1 + 32LL))(
        a1,
        1LL,
        v2,
        0x7FFFFFFFLL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
    }
  }
  return v3;
}
