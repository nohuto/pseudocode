/*
 * XREFs of ??1?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x180168374
 * Callers:
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x18035061D (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x18035062F (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x180350641 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x180350653 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x180350665 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x180350677 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x180350689 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$7 @ 0x18035069B (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$7.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$8 @ 0x1803506AD (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$8.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$9 @ 0x1803506BF (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$9.c)
 *     _UtilLoadModFromSystem_::_1_::dtor$0 @ 0x180353A48 (_UtilLoadModFromSystem_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$3 @ 0x1803692F9 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$3.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x18036930B (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x18036F23A (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x18036F24C (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x18036F25E (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::~basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
        void **a1)
{
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(a1);
}
