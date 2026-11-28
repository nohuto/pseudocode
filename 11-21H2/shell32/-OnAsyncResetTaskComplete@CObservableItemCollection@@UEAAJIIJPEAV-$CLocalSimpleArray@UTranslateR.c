/*
 * XREFs of ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x180454480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044C7CC (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0___ @ 0x18044D4A4 (BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0___.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x18044DE08 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x18044EACC (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_18044EACC.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x180450220 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180457660 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x180458378 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x180459F38 (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x18045A908 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItemCollection::OnAsyncResetTaskComplete(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _QWORD *a5)
{
  __int64 v9; // rbx
  int v10; // ebx
  unsigned __int64 v11; // r14
  __int64 v12; // r15
  struct IUnknown *v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v9 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(v9 + 104) = 0;
  *(_QWORD *)v15 = v9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v15);
  v14 = (struct IUnknown *)v9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
  BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0_(*(_QWORD *)(v9 + 56));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      CObservableItemCollection::_ClearItemCache((CObservableItemCollection *)(a1 - 72), 0, a2, a3);
      *(_QWORD *)v15 = 0LL;
      LODWORD(v17) = 0;
      LODWORD(v14) = 0;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  (__int64 *)v15,
                  &v14,
                  (int *)&v17) >= 0 )
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          (RTL_SRWLOCK *)(a1 + 120),
          a1 - 72,
          *(__int64 *)v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 252) = a3;
    v10 = a2 - *(_DWORD *)(a1 + 244);
    if ( v10 < 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 56LL))(
        a1 + 8,
        a3,
        a2,
        *(_DWORD *)(a1 + 244) - a2,
        2);
    v11 = 0LL;
    if ( a5[1] )
    {
      v12 = 0LL;
      do
      {
        TranslateResetEvent::TranslateResetEvent(
          (TranslateResetEvent *)v15,
          (const struct TranslateResetEvent *)(v12 + *a5));
        if ( v15[1] )
        {
          if ( v15[1] == 1 )
          {
            v14 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
            if ( (int)CObservableItemCollection::_GetCachedItemAt(
                        (CObservableItemCollection *)(a1 - 72),
                        v15[0],
                        (struct IObjectWithItem **)&v14) >= 0 )
            {
              ((void (__fastcall *)(struct IUnknown *, __int64))v14->lpVtbl[1].QueryInterface)(v14, v16);
              v17 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v14,
                          &v17) >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 2LL, v16);
              CObservableItemCollection::_SetWindowOnItem((CObservableItemCollection *)(a1 - 72), v14);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
          }
        }
        else
        {
          CObservableItemCollection::_SendItemChanged((CObservableItemCollection *)(a1 - 72), v15[0]);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v16);
        ++v11;
        v12 += 16LL;
      }
      while ( v11 < a5[1] );
    }
    if ( v10 > 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 48LL))(
        a1 + 8,
        a3,
        *(unsigned int *)(a1 + 244),
        (unsigned int)v10,
        2);
  }
  return 0LL;
}
