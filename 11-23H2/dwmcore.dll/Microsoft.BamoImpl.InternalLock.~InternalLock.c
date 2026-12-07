/*
 * XREFs of ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 * Callers:
 *     ?AnimationEnded@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIIW4AnimationEndedReasonType@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 *     ?AnimationStarted@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 *     ?BroadcastOnRegisterError@BamoDataProviderRegistrarPrincipal@@UEAAJI@Z
 *     ?BroadcastOnUnregisterError@BamoDataProviderRegistrarPrincipal@@UEAAJI@Z
 *     ?DebuggingStarted@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 *     ?DisconnectAllObjects@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEAAXPEAPEAUIMessageConversation@@PEAPEAVBaseBamoPeerImpl@23@PEAPEAVBamoStubImpl@23@PEAV?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@PEAV?$vector@PEAVBamoProxyImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoProxyImpl@BamoImpl@Microsoft@@@std@@@8@@Z
 *     ?FreePrincipalItemsCallback@BaseBamoConnectionImpl@BamoImpl@Microsoft@@CAJPEAX@Z
 *     ?GetNumberOfReaders@BamoDataProviderProxy@@UEAAIXZ
 *     ?Join@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG_N@Z
 *     ?OnAddDataSourceError@BamoDataProviderProxy@@UEAAJI@Z
 *     ?OnAllReadersDisconnected@BamoDataProviderProxy@@UEAAJXZ
 *     ?OnFirstDataRead@BamoDataSourceProxy@@UEAAJ_K@Z
 *     ?OnIDFreed@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEAX@Z
 *     ?OnItemMessage@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEBX0I@Z
 *     ?OnNotify@BamoDataProviderProxy@@UEAAJ_KW4DataProviderNotificationEventArg@@@Z
 *     ?OnPeerConnected@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIIPEAPEAX@Z
 *     ?OnPeerDisconnected@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIPEBX_N@Z
 *     ?OnPeerRequestsConnect@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIPEAIPEAPEAUMsgString@@@Z
 *     ?OnReaderConnected@BamoDataProviderProxy@@UEAAJ_K@Z
 *     ?OnReaderDisconnected@BamoDataProviderProxy@@UEAAJ_K@Z
 *     ?OnRegisterError@BamoDataProviderRegistrarStub@@UEAAJI@Z
 *     ?OnRemoveDataSourceError@BamoDataProviderProxy@@UEAAJI@Z
 *     ?OnSetPropertyValueError@BamoDataSourceProxy@@UEAAJI@Z
 *     ?OnUnregisterError@BamoDataProviderRegistrarStub@@UEAAJI@Z
 *     ?PropertyChanged@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 *     ?ProxyReady@BamoCompObjectDiagnosticsRootProxy@@UEAAJXZ
 *     ?Release@BamoPrincipalImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?Release@BamoProxyImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?SetNumberOfReaders@BamoDataProviderProxy@@UEAAXI@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 * Callees:
 *     ?LeaveLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?Release@BamoImplObject@BamoImpl@Microsoft@@UEAAKXZ
 */

void __fastcall Microsoft::BamoImpl::InternalLock::~InternalLock(
        Microsoft::BamoImpl::BamoImplObject **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::BamoImpl::BamoImplObject *v5; // rcx

  v5 = *this;
  if ( v5 )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::LeaveLock(*((Microsoft::BamoImpl::BaseBamoConnectionImpl **)v5 + 4));
  }
  if ( *this )
  {
    Microsoft::BamoImpl::BamoImplObject::Release(*this, a2, a3, a4);
  }
}
