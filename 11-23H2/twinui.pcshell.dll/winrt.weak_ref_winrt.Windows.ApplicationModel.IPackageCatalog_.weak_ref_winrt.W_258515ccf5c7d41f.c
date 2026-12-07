/*
 * XREFs of ??$?0AEBUIPackageCatalog@ApplicationModel@Windows@winrt@@X@?$weak_ref@UIPackageCatalog@ApplicationModel@Windows@winrt@@@winrt@@QEAA@AEBUIPackageCatalog@ApplicationModel@Windows@1@@Z
 * Callers:
 *     ?PackageInstalling@?$consume_Windows_ApplicationModel_IPackageCatalog@UIPackageCatalog@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BEI@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UPackageCatalog@ApplicationModel@Windows@winrt@@UPackageInstallingEventArgs@234@@Foundation@Windows@3@@Z
 *     ?PackageUninstalling@?$consume_Windows_ApplicationModel_IPackageCatalog@UIPackageCatalog@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BGI@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UPackageCatalog@ApplicationModel@Windows@winrt@@UPackageUninstallingEventArgs@234@@Foundation@Windows@3@@Z
 *     ?PackageUpdating@?$consume_Windows_ApplicationModel_IPackageCatalog@UIPackageCatalog@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BFI@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UPackageCatalog@ApplicationModel@Windows@winrt@@UPackageUpdatingEventArgs@234@@Foundation@Windows@3@@Z
 * Callees:
 *     ??$from_com_ref@AEBUIPackageCatalog@ApplicationModel@Windows@winrt@@@?$weak_ref@UIPackageCatalog@ApplicationModel@Windows@winrt@@@winrt@@AEAAXAEBUIPackageCatalog@ApplicationModel@Windows@1@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>(
        __int64 *a1,
        void (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  *a1 = 0LL;
  winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::from_com_ref<winrt::Windows::ApplicationModel::IPackageCatalog const &>(
    a1,
    a2);
  return a1;
}
