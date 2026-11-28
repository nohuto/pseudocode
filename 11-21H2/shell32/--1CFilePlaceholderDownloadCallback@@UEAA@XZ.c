/*
 * XREFs of ??1CFilePlaceholderDownloadCallback@@UEAA@XZ @ 0x1804C2C74
 * Callers:
 *     ??_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z @ 0x1804C3050 (--_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800519DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 */

void __fastcall CFilePlaceholderDownloadCallback::~CFilePlaceholderDownloadCallback(
        CFilePlaceholderDownloadCallback *this)
{
  void *v2; // rdx

  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 9);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 7,
    v2);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 4);
}
