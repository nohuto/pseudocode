/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800627FC
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18005BE04 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18005BEB0 (--1-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@w.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18005BF80 (--1-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Co.c)
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x1800DD428 (--1-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x18014E814 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801C2518 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801C25F4 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_DeregisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // r14
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  Concurrency::details::platform *v10; // rcx
  unsigned __int32 v11; // ebx
  int v12; // eax
  _Mtx_t v13; // [rsp+60h] [rbp+18h]

  v4 = 0;
  v5 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v13 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v6 = _Mtx_lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = (_QWORD *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v9 = v7[1];
      if ( (struct Concurrency::details::_CancellationTokenRegistration *)*v7 == a2 )
        break;
      v8 = v7;
      v7 = (_QWORD *)v7[1];
      if ( !v9 )
        goto LABEL_14;
    }
    if ( v8 )
      v8[1] = v9;
    else
      *((_QWORD *)this + 13) = v9;
    if ( !v7[1] )
      *((_QWORD *)this + 14) = v8;
    operator delete(v7);
LABEL_14:
    _InterlockedExchange((volatile __int32 *)a2 + 4, 2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(struct Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = v13;
  }
  else
  {
    v4 = 1;
  }
  _Mtx_unlock(v5);
  if ( v4 )
  {
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, 1, 0);
    if ( v11 > 3
      && v11 != Concurrency::details::platform::GetCurrentThreadId(v10)
      && _InterlockedExchange((volatile __int32 *)a2 + 4, 2) != 3 )
    {
      v12 = _Mtx_lock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
      if ( !v12 )
        goto LABEL_25;
      std::_Throw_C_error(v12);
      __debugbreak();
      do
      {
        _Cnd_wait(
          (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 24),
          (struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
LABEL_25:
        ;
      }
      while ( !*((_BYTE *)a2 + 176) );
      _Mtx_unlock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
    }
  }
}
