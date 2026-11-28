/*
 * XREFs of ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18037B290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x18037B9E8 (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICond.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18037F028 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RetrieveQuickLinks(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  __int64 *v4; // rbx
  CDataTransferBrokerCallbacks *v5; // rcx
  int FilterCondition; // ebx
  struct ICondition *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v8, &v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  FilterCondition = CDataTransferBrokerCallbacks::_CreateFilterCondition(v5, a2, (struct ICondition **)v4);
  if ( FilterCondition >= 0 )
    FilterCondition = CQuickSharingTargetList::QueryTargets((CDataTransferBrokerCallbacks *)((char *)this + 216), v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)FilterCondition;
}
