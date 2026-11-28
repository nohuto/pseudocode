/*
 * XREFs of ??1?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x180167C44
 * Callers:
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x18034E97F (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x18034E991 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x18034E9A3 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x18034E9B5 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x18034E9C7 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x18034E9D9 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x18034E9EB (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$7 @ 0x18034E9FD (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$7.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$8 @ 0x18034EA0F (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$8.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$9 @ 0x18034EA21 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$9.c)
 *     _UtilLoadModFromSystem_::_1_::dtor$0 @ 0x180351DC1 (_UtilLoadModFromSystem_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$3 @ 0x18036763E (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$3.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x180367650 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x18036D49E (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x18036D4B0 (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x18036D4C2 (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::~basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
        void **a1)
{
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(a1);
}
