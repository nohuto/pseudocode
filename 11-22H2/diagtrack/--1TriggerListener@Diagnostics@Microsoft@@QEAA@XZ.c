/*
 * XREFs of ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B614
 * Callers:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019C1C4 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D46DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180168A68 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B590 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B6A0 (--1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B740 (--1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::~TriggerListener(
        Microsoft::Diagnostics::TriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 864),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider((Microsoft::Diagnostics::TriggerListener *)((char *)this + 760));
  Microsoft::Diagnostics::UserIdentityCache::~UserIdentityCache((Microsoft::Diagnostics::TriggerListener *)((char *)this + 640));
  `eh vector destructor iterator'(
    (char *)this + 592,
    16LL,
    3LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 73,
    v5);
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 424));
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 264));
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 104));
  Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor((char **)this);
}
