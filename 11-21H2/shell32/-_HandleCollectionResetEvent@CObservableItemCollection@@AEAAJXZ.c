/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1804596BC
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollection@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1804548A0 (-OnCollectionChanged@CObservableItemCollection@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x180454990 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x180454E10 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18026C320 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x18044CF2C (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x18044DE08 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x18044EACC (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_18044EACC.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x18044F2EC (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 *     _lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_ @ 0x18044F684 (_lambda_183c6780391331a899f97b441430d141_--_lambda_183c6780391331a899f97b441430d141_.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x180450254 (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1804559A4 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180457660 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x180457A40 (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x180458430 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18045A80C (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // r12
  int CurrentSizeAndVersion; // ebx
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rdi
  CObservableItemCollectionSink *v7; // rsi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // r14
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // r14
  _DWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // ebx
  int v16; // [rsp+48h] [rbp-59h] BYREF
  __int64 *v17; // [rsp+50h] [rbp-51h] BYREF
  CObservableItemCollectionSink *v18; // [rsp+58h] [rbp-49h] BYREF
  __int64 v19; // [rsp+60h] [rbp-41h] BYREF
  __int64 v20[6]; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v21; // [rsp+98h] [rbp-9h] BYREF
  unsigned int v22; // [rsp+9Ch] [rbp-5h] BYREF
  struct IObjectCollection *v23; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+1Fh] BYREF

  ++*((_DWORD *)this + 42);
  v2 = 0;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v21, &v22);
  if ( *((_BYTE *)this + 336) != (CurrentSizeAndVersion == -2147483638) )
  {
    *((_BYTE *)this + 336) = CurrentSizeAndVersion == -2147483638;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
  if ( CurrentSizeAndVersion < 0 )
  {
    if ( CurrentSizeAndVersion == -2147483638 )
      return v2 ? 0x8000000A : 0;
  }
  else if ( v21 && *((_DWORD *)this + 79) )
  {
    v25 = 0LL;
    v17 = &v25;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v4) >= 0 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v23);
      v16 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v23);
      if ( v16 >= 0 )
      {
        v5 = (__int64 *)*((_QWORD *)this + 44);
        v17 = v5;
        if ( v5 )
          (*(void (__fastcall **)(__int64 *))(*v5 + 8))(v5);
        v6 = *((_QWORD *)this + 22);
        v24 = v6;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
        v7 = (CObservableItemCollectionSink *)*((_QWORD *)this + 23);
        v18 = v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        v27 = 0LL;
        v26 = 0LL;
        v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22);
        v9 = **v8;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        if ( v9(v8, &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5, &v27) >= 0
          || (v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22),
              v11 = **v10,
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26),
              v11(v10, &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4, &v26) >= 0) )
        {
          v19 = v25;
          if ( v25 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
          ProcessResetEvent(v21, v22, (__int64)v5, v6, v7, (__int64)v23, (Microsoft::WRL::WeakRef *)&v19);
          v14 = v16;
        }
        else
        {
          v12 = (_DWORD *)lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_(
                            (__int64)v20,
                            &v21,
                            &v22,
                            (__int64 *)&v17,
                            &v24,
                            &v18,
                            &v23,
                            &v25);
          v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(v13, v12);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(v20);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v24);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        v2 = v14 >= 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v23);
    }
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v25);
    return v2 ? 0x8000000A : 0;
  }
  CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v21, v22);
  v24 = 0LL;
  v16 = 0;
  LODWORD(v23) = 0;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
              &v24,
              &v23,
              &v16) >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
      (RTL_SRWLOCK *)this + 24,
      (__int64)this,
      v24);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  return v2 ? 0x8000000A : 0;
}
