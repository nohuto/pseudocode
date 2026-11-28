/*
 * XREFs of ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027D384
 * Callers:
 *     _lambda_e0ab003af7022c2e349b40534e349708_::operator() @ 0x18011A180 (_lambda_e0ab003af7022c2e349b40534e349708_--operator().c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802819FC (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlDocument@4567@@Z @ 0x1803817B4 (-_SetNodeValueString@COperationStatusService@@AEAAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v3, &GUID_1c741d59_2122_47d5_a856_83f3d4214875, a2);
}
