/*
 * XREFs of ??_G?$_Ref_count_resource@PEBDVBufferDeleter@cloud_store@wil@@@std@@UEAAPEAXI@Z @ 0x1800A5DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall std::_Ref_count_resource<char const *,wil::cloud_store::BufferDeleter>::`scalar deleting destructor'(
        __int64 *Block,
        char a2)
{
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(Block + 2);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
