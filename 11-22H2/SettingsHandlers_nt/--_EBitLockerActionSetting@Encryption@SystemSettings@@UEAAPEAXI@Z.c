/*
 * XREFs of ??_EBitLockerActionSetting@Encryption@SystemSettings@@UEAAPEAXI@Z @ 0x1801DE6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1BitLockerActionSetting@Encryption@SystemSettings@@UEAA@XZ @ 0x1801DE684 (--1BitLockerActionSetting@Encryption@SystemSettings@@UEAA@XZ.c)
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
