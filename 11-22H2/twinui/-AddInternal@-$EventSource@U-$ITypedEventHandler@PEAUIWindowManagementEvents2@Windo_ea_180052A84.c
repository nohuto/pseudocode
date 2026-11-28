/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180052A84
 * Callers:
 *     ?add_WindowArrangementEvent@WindowManagementEvents@@UEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800528C0 (-add_WindowArrangementEvent@WindowManagementEvents@@UEAAJPEAU-$ITypedEventHandler@PEAUIWindowMan.c)
 *     ?add_WindowMigrationEvent@WindowManagementEvents@@UEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180052900 (-add_WindowMigrationEvent@WindowManagementEvents@@UEAAJPEAU-$ITypedEventHandler@PEAUIWindowManag.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180052C04 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180052C6C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x180052F8C (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C7F8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  RTL_SRWLOCK *v4; // rbx
  _QWORD *Ptr; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int64 *v13; // r15
  _QWORD *i; // r14
  __int64 v15; // rdi
  RTL_SRWLOCK *v17; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+28h] [rbp-8h] BYREF
  _QWORD *v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+80h] [rbp+50h]
  __int64 v21; // [rsp+88h] [rbp+58h] BYREF

  v20 = a3;
  *a4 = 0LL;
  v4 = a1 + 2;
  v21 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  v19 = 0LL;
  v18 = v4;
  if ( Ptr )
    v9 = ((__int64)(Ptr[3] - Ptr[2]) >> 3) + 1;
  else
    v9 = 1LL;
  v17 = (RTL_SRWLOCK *)v9;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &v19,
          &v17);
  if ( v10 >= 0 )
  {
    v11 = a1->Ptr;
    v12 = v19;
    if ( a1->Ptr )
    {
      v13 = (__int64 *)v11[4];
      for ( i = (_QWORD *)v11[2]; i != (_QWORD *)v11[3]; ++i )
      {
        v15 = *v13;
        Microsoft::WRL::ComPtr<IUnknown>::operator=(v12[3], *i);
        ++v13;
        *(_QWORD *)(v12[4] + 8 * ((__int64)(v12[3] - v12[2]) >> 3)) = v15;
        v12[3] += 8LL;
        v11 = a1->Ptr;
      }
    }
    *a4 = a2;
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v12[3], a2);
    *(_QWORD *)(v12[4] + 8 * ((__int64)(v12[3] - v12[2]) >> 3)) = v20;
    v12[3] += 8LL;
    AcquireSRWLockExclusive(a1 + 1);
    v17 = a1 + 1;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v21, a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(a1, &v19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
    v10 = 0;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v19);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v18);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v21);
  return (unsigned int)v10;
}
