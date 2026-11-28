/*
 * XREFs of ??1?$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18011624C
 * Callers:
 *     ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800DFDB0 (-OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800E2790 (-OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z @ 0x180116C0C (-GetCLSID@@YA-AV-$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z.c)
 *     _GetCLSID_::_1_::dtor$0 @ 0x180116CF0 (_GetCLSID_--_1_--dtor$0.c)
 *     ?GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z @ 0x18011CD68 (-GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z.c)
 *     _CRegTreeOptions::GetDefaultByCLSID_::_1_::dtor$0 @ 0x18011CE51 (_CRegTreeOptions--GetDefaultByCLSID_--_1_--dtor$0.c)
 *     _lambda_76b8247c3b34e17c6f144378a055f440_::operator() @ 0x18011D730 (_lambda_76b8247c3b34e17c6f144378a055f440_--operator().c)
 *     __lambda_76b8247c3b34e17c6f144378a055f440_::operator()_::_1_::dtor$5 @ 0x18011E332 (__lambda_76b8247c3b34e17c6f144378a055f440_--operator()_--_1_--dtor$5.c)
 *     __lambda_76b8247c3b34e17c6f144378a055f440_::operator()_::_1_::dtor$7 @ 0x18011E34A (__lambda_76b8247c3b34e17c6f144378a055f440_--operator()_--_1_--dtor$7.c)
 *     __lambda_76b8247c3b34e17c6f144378a055f440_::operator()_::_1_::dtor$23 @ 0x18011E40A (__lambda_76b8247c3b34e17c6f144378a055f440_--operator()_--_1_--dtor$23.c)
 *     ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x180120BA0 (-_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ.c)
 *     _CFSTransfer::_GetUrlPolicyInformation_::_1_::dtor$0 @ 0x180120C9F (_CFSTransfer--_GetUrlPolicyInformation_--_1_--dtor$0.c)
 *     ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x180120CB4 (-_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ.c)
 *     ?IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ @ 0x1801212F0 (-IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ.c)
 *     _Settings::Internal::IsUnsupportedHardwareNotificationHiddenByFlightPolicy_::_1_::dtor$0 @ 0x180121453 (_Settings--Internal--IsUnsupportedHardwareNotificationHiddenByFlightPolicy_--_1_--dtor$0.c)
 *     _lambda_c5362b082e36ec33ad1e438390799ba3_::operator() @ 0x180122C20 (_lambda_c5362b082e36ec33ad1e438390799ba3_--operator().c)
 *     __lambda_c5362b082e36ec33ad1e438390799ba3_::operator()_::_1_::dtor$34 @ 0x180123E70 (__lambda_c5362b082e36ec33ad1e438390799ba3_--operator()_--_1_--dtor$34.c)
 *     __lambda_c5362b082e36ec33ad1e438390799ba3_::operator()_::_1_::dtor$36 @ 0x180123E88 (__lambda_c5362b082e36ec33ad1e438390799ba3_--operator()_--_1_--dtor$36.c)
 *     _CRegistryVerbsContextMenu::OnCreating_::_1_::dtor$0 @ 0x1801531B9 (_CRegistryVerbsContextMenu--OnCreating_--_1_--dtor$0.c)
 *     _CRegistryVerbsContextMenu::OnCreating_::_1_::dtor$1 @ 0x1801531CB (_CRegistryVerbsContextMenu--OnCreating_--_1_--dtor$1.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18022DC30 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     _CDefView::OnEndLabelEdit_::_1_::dtor$0 @ 0x18022DE5B (_CDefView--OnEndLabelEdit_--_1_--dtor$0.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$4 @ 0x1804C27E5 (_CFSTransfer--CFSTransfer_--_1_--dtor$4.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$5 @ 0x1804C27F8 (_CFSTransfer--CFSTransfer_--_1_--dtor$5.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x1804C2A40 (--1CFSTransfer@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
