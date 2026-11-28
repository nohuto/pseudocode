/*
 * XREFs of ??_EBitLockerActionSetting@Encryption@SystemSettings@@UEAAPEAXI@Z @ 0x180236500
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BitLockerActionSetting@Encryption@SystemSettings@@UEAA@XZ @ 0x1802364AC (--1BitLockerActionSetting@Encryption@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Encryption::BitLockerActionSetting *__fastcall SystemSettings::Encryption::BitLockerActionSetting::`vector deleting destructor'(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        char a2)
{
  SystemSettings::Encryption::BitLockerActionSetting::~BitLockerActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
