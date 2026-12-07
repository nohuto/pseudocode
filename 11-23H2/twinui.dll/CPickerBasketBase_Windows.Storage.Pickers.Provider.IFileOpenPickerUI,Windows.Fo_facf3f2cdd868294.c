/*
 * XREFs of ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
        _QWORD *a1,
        unsigned __int8 *a2,
        __int64 a3)
{
  int v6; // ebx
  __int64 v7; // r8
  struct CByteHashTable::BHASHENTRY *v8; // r9
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(a1 + 5),
         &v10);
  if ( v6 >= 0 )
  {
    if ( a1[15] || (v6 = CByteHashTable::Create((CByteHashTable *)(a1 + 13)), v6 >= 0) )
    {
      v6 = CHashTable<void,unsigned short>::AddPtr((CByteHashTable *)(a1 + 13), a2);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, __int64))(*(_QWORD *)v10 + 56LL))(v10, a2, a3);
        if ( v6 < 0 )
        {
          CHashTable<void,unsigned short>::DeletePtr((CByteHashTable *)(a1 + 13), a2, v7, v8);
        }
        else
        {
          v6 = 0;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v6;
}
