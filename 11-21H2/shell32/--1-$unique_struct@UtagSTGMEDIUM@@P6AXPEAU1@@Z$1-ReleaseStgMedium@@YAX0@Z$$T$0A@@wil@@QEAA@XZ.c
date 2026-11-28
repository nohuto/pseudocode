/*
 * XREFs of ??1?$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1?ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1802202A8
 * Callers:
 *     _DataObj_GetString_::_1_::dtor$0 @ 0x1802239D7 (_DataObj_GetString_--_1_--dtor$0.c)
 *     _CDrives_AddPagesForMountedVolume_::_1_::dtor$0 @ 0x18031D73A (_CDrives_AddPagesForMountedVolume_--_1_--dtor$0.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$0 @ 0x1803CEA17 (_CExeDropTarget--_GetParameters_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(
        STGMEDIUM *a1)
{
  ReleaseStgMedium(a1);
}
