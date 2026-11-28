/*
 * XREFs of ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F4CC
 * Callers:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FFF8 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F97C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180179268 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F448 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F54C (--1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F5F8 (--1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::~TriggerListener(
        Microsoft::Diagnostics::TriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 704),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider((Microsoft::Diagnostics::TriggerListener *)((char *)this + 600));
  Microsoft::Diagnostics::UserIdentityCache::~UserIdentityCache((Microsoft::Diagnostics::TriggerListener *)((char *)this + 480));
  `eh vector destructor iterator'(
    (char *)this + 432,
    16LL,
    3LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 53,
    v5);
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 264));
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 104));
  Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor((char **)this);
}
