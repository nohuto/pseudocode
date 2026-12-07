/*
 * XREFs of ?_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z
 * Callers:
 *     ?FullScreenVisibilityChanged@CFullScreenManager@@UEAAJH@Z
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2ade507f68d5c466c2155bc3180ec4d7___
 */

void __fastcall CFullScreenManager::_FireFullScreenModeChangedEvent(RTL_SRWLOCK *this, int a2)
{
  int v4; // esi
  __int64 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v9 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v9, &v10);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 18, (struct IObjectArray **)v5) >= 0 )
  {
    v7 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
    LOBYTE(v4) = a2 != 0;
    v8 = v4;
    Windows::Internal::ComTaskPool::QueueTask__lambda_2ade507f68d5c466c2155bc3180ec4d7___(v6, &v7);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
}
