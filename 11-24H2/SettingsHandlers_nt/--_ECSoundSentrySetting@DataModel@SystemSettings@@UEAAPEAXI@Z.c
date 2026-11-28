/*
 * XREFs of ??_ECSoundSentrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180094800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSoundSentrySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800943B8 (--1CSoundSentrySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

volatile signed __int64 **__fastcall SystemSettings::DataModel::CSoundSentrySetting::`vector deleting destructor'(
        volatile signed __int64 **this,
        char a2)
{
  SystemSettings::DataModel::CSoundSentrySetting::~CSoundSentrySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
