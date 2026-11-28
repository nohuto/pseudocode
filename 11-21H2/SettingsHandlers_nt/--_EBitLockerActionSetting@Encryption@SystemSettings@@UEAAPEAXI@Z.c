/*
 * XREFs of ??_EBitLockerActionSetting@Encryption@SystemSettings@@UEAAPEAXI@Z @ 0x1801A8DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1BitLockerActionSetting@Encryption@SystemSettings@@UEAA@XZ @ 0x1801A8D14 (--1BitLockerActionSetting@Encryption@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Encryption::BitLockerActionSetting *__fastcall SystemSettings::Encryption::BitLockerActionSetting::`vector deleting destructor'(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Encryption::BitLockerActionSetting::~BitLockerActionSetting(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
