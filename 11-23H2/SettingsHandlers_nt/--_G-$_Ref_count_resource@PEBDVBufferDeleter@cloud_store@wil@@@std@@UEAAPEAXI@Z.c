/*
 * XREFs of ??_G?$_Ref_count_resource@PEBDVBufferDeleter@cloud_store@wil@@@std@@UEAAPEAXI@Z @ 0x180060E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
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
