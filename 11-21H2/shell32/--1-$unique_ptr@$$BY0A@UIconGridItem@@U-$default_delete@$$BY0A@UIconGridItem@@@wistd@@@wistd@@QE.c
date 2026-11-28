/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1804A9AD4
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800E00F4 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$2 @ 0x1801500F8 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$2.c)
 *     _DesktopDictionary::WriteIconNameTable_::_1_::dtor$0 @ 0x180151C40 (_DesktopDictionary--WriteIconNameTable_--_1_--dtor$0.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$0 @ 0x180151FAA (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$0.c)
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$1 @ 0x180151FBC (_DesktopData--ResolveIconsAgainstCurrentDesktop_--_1_--dtor$1.c)
 *     _DesktopDictionary::RemoveUneccessaryLinks_::_1_::dtor$1 @ 0x180151FE0 (_DesktopDictionary--RemoveUneccessaryLinks_--_1_--dtor$1.c)
 *     _DesktopData::LinkTo_::_1_::dtor$3 @ 0x180153144 (_DesktopData--LinkTo_--_1_--dtor$3.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x180605690 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$0 @ 0x180605BF5 (_IconLayoutEngine--UpdateSpotlightIconPositions_--_1_--dtor$0.c)
 *     _DesktopData::CopyFromLinkTargetAndUnlink_::_1_::dtor$0 @ 0x180606F9A (_DesktopData--CopyFromLinkTargetAndUnlink_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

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
