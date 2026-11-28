/*
 * XREFs of ??1UserIdentityCacheEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserIdentityCacheEntry::~UserIdentityCacheEntry(
        Microsoft::Diagnostics::UserIdentityCacheEntry *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::UserIdentityCacheEntry *)((char *)this + 48));
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(this);
}
