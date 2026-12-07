/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?add_WindowArrangementEvent@WindowManagementEvents@@UEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_WindowMigrationEvent@WindowManagementEvents@@UEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  RTL_SRWLOCK *v4; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  _QWORD *v11; // rax
  volatile signed __int32 *v12; // rbx
  __int64 *v13; // r15
  __int64 *i; // r14
  __int64 v15; // rdi
  RTL_SRWLOCK *v17; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+28h] [rbp-8h] BYREF
  volatile signed __int32 *v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+80h] [rbp+50h]
  volatile signed __int32 *v21; // [rsp+88h] [rbp+58h] BYREF

  v20 = a3;
  *a4 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  v21 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v8 = *(_QWORD **)a1;
  v19 = 0LL;
  v18 = v4;
  if ( v8 )
  {
    v9 = ((__int64)(v8[3] - v8[2]) >> 3) + 1;
  }
  else
  {
    v9 = 1LL;
  }
  v17 = (RTL_SRWLOCK *)v9;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &v19,
          (unsigned __int64 *)&v17);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD **)a1;
    v12 = v19;
    if ( *(_QWORD *)a1 )
    {
      v13 = (__int64 *)v11[4];
      for ( i = (__int64 *)v11[2]; i != (__int64 *)v11[3]; ++i )
      {
        v15 = *v13;
        Microsoft::WRL::ComPtr<IUnknown>::operator=(*((__int64 **)v12 + 3), *i);
        ++v13;
        *(_QWORD *)(*((_QWORD *)v12 + 4) + 8 * ((__int64)(*((_QWORD *)v12 + 3) - *((_QWORD *)v12 + 2)) >> 3)) = v15;
        *((_QWORD *)v12 + 3) += 8LL;
        v11 = *(_QWORD **)a1;
      }
    }
    *a4 = a2;
    Microsoft::WRL::ComPtr<IUnknown>::operator=(*((__int64 **)v12 + 3), a2);
    *(_QWORD *)(*((_QWORD *)v12 + 4) + 8 * ((__int64)(*((_QWORD *)v12 + 3) - *((_QWORD *)v12 + 2)) >> 3)) = v20;
    *((_QWORD *)v12 + 3) += 8LL;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    v17 = (RTL_SRWLOCK *)(a1 + 8);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v21, (char *)a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (volatile signed __int32 **)a1,
      (char *)&v19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    v10 = 0;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v19);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v21);
  return (unsigned int)v10;
}
