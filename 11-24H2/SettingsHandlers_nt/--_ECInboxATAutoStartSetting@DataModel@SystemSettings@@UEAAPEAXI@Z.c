/*
 * XREFs of ??_ECInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DF7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF534 (--1CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CInboxATAutoStartSetting::~CInboxATAutoStartSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
