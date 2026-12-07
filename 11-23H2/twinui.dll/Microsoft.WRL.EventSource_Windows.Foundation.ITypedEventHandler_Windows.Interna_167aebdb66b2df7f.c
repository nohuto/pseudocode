/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_aaf0602af206d17c3592138de3fbdc5d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_aaf0602af206d17c3592138de3fbdc5d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?remove_WindowMigrationEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int v4; // esi
  _QWORD *Ptr; // rax
  struct IUnknown **v7; // rcx
  bool v8; // r15
  __int64 v9; // r12
  RTL_SRWLOCK *v10; // r12
  int v11; // edi
  struct IUnknown **v12; // rdi
  void **v13; // r13
  RTL_SRWLOCK *v15; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v16; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v17; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v18; // [rsp+88h] [rbp+58h] BYREF

  v2 = a1 + 2;
  v4 = 0;
  v17 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  v15 = v2;
  if ( Ptr )
  {
    v7 = (struct IUnknown **)Ptr[2];
    v8 = 0;
    v9 = Ptr[3] - (_QWORD)v7;
    v16 = 0LL;
    v10 = (RTL_SRWLOCK *)((v9 >> 3) - 1);
    v18 = v10;
    if ( v10 )
    {
      v11 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
              &v16,
              (unsigned __int64 *)&v18);
      if ( v11 < 0 )
      {
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v16);
        v4 = v11;
        goto LABEL_13;
      }
      v12 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
      v13 = (void **)*((_QWORD *)a1->Ptr + 4);
      if ( v12 == *((struct IUnknown ***)a1->Ptr + 3) )
      {
        goto LABEL_12;
      }
      do
      {
        if ( !v8 && a2 == *v12 )
        {
          v8 = 1;
        }
        else
        {
          if ( !v10 )
          {
            break;
          }
          Microsoft::WRL::Details::EventTargetArray::AddTail(v16, *v12, *v13++);
          v10 = (RTL_SRWLOCK *)((char *)v10 - 1);
        }
        ++v12;
      }
      while ( v12 != *((struct IUnknown ***)a1->Ptr + 3) );
    }
    else
    {
      v8 = *v7 == a2;
    }
    if ( v8 )
    {
      AcquireSRWLockExclusive(a1 + 1);
      v18 = a1 + 1;
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v17, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (volatile signed __int32 **)a1,
        (char *)&v16);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v16);
  }
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v17);
  return v4;
}
