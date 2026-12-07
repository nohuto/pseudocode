/*
 * XREFs of ??1CQuickLinkInfoPriv@@QEAA@XZ
 * Callers:
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CQuickLinkInfoPriv::~CQuickLinkInfoPriv(CQuickLinkInfoPriv *this)
{
  FreeQuickLinkPrivInfo((CQuickLinkInfoPriv *)((char *)this + 8));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 12);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)this);
}
