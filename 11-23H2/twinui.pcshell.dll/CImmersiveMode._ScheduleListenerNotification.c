/*
 * XREFs of ?_ScheduleListenerNotification@CImmersiveMode@@AEAAXXZ
 * Callers:
 *     ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_57bd800a23f6990551f71dd05caf20c5___
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMode::_ScheduleListenerNotification(CImmersiveMode *this)
{
  ZBAND_NOTIFICATION_DATA *v2; // rbx
  _QWORD *v3; // rdi
  ZBAND_NOTIFICATION_DATA *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  ZBAND_NOTIFICATION_DATA *v7; // rcx
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (ZBAND_NOTIFICATION_DATA *)*((_QWORD *)this + 44);
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = v2;
    v2 = 0LL;
    v3[1] = v4;
    *v3 = &CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::`vftable';
    *((_DWORD *)v3 + 4) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  v8 = v3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  if ( v3 )
  {
    *((_QWORD *)this + 44) = 0LL;
    v8 = v3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    Windows::Internal::ComTaskPool::QueueTask__lambda_57bd800a23f6990551f71dd05caf20c5___(
      v6,
      v5,
      (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[13].Ptr,
      &v8);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
    }
  }
  else
  {
    v7 = (ZBAND_NOTIFICATION_DATA *)*((_QWORD *)this + 44);
    if ( v7 )
    {
      ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v7);
    }
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  if ( v2 )
  {
    ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v2);
  }
}
