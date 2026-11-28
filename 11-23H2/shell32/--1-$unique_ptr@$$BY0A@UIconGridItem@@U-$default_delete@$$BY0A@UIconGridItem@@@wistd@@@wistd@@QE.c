/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D1766
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800910D0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180095CB0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18009BFAC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800A398C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800A79C8 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BC6FC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$0 @ 0x1801864F9 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$0.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$1 @ 0x180186510 (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$1.c)
 *     _DesktopDictionary::RemoveUneccessaryLinks_::_1_::dtor$1 @ 0x180186831 (_DesktopDictionary--RemoveUneccessaryLinks_--_1_--dtor$1.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$2 @ 0x180186E74 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$2.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$0 @ 0x180186F3A (_IconLayoutEngine--UpdateSpotlightIconPositions_--_1_--dtor$0.c)
 *     _DesktopData::LinkTo_::_1_::dtor$3 @ 0x180188EC1 (_DesktopData--LinkTo_--_1_--dtor$3.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1806B8FFC (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     _DesktopData::CopyFromLinkTargetAndUnlink_::_1_::dtor$0 @ 0x1806B9154 (_DesktopData--CopyFromLinkTargetAndUnlink_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(
        char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 32LL, *((_QWORD *)v1 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v2);
  }
}
