/*
 * XREFs of ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InsertAt@$$QEAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ$$QEAVWeakRef@WRL@Microsoft@@_K@Z
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AEAI@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollection::OnItemsAdded(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // ebp
  int *v6; // rdi
  CObservableItemCollection *i; // rsi
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v4 = a4;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = a2;
  v6 = (int *)(a1 + 248);
  *(_DWORD *)(a1 + 248) = a3;
  for ( i = (CObservableItemCollection *)(a1 - 80); v4; --v4 )
  {
    ++*(_DWORD *)(a1 + 236);
    *(_DWORD *)(a1 + 252) = v4 - 1;
    if ( *(_QWORD *)(a1 + 208) > (unsigned __int64)(unsigned int)a3 )
    {
      v10 = 0LL;
      CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InsertAt<Microsoft::WRL::WeakRef &&>(
        (_QWORD *)(a1 + 200),
        &v10,
        (unsigned int)a3);
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v10);
      a3 = (unsigned int)*v6;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      LODWORD(v9) = a3;
      WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x15u, a3, (__int64)i, v9);
    }
    v11 = 0LL;
    LODWORD(v10) = 1;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
                &v11,
                &v10,
                v6) >= 0 )
    {
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        a1 + 112,
        (__int64)i,
        v11);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    a3 = (unsigned int)++*v6;
  }
  CObservableItemCollection::_SendPropertyChangedNotification(i, L"System_ItemCount");
  return 0LL;
}
