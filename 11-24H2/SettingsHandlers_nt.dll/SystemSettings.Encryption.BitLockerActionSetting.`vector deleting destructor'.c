/*
 * XREFs of ??_EBitLockerActionSetting@Encryption@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BitLockerActionSetting@Encryption@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Encryption::BitLockerActionSetting *__fastcall SystemSettings::Encryption::BitLockerActionSetting::`vector deleting destructor'(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        char a2)
{
  SystemSettings::Encryption::BitLockerActionSetting::~BitLockerActionSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
