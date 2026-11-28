/*
 * XREFs of ??1?$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1?ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1802BAE74
 * Callers:
 *     _DataObj_GetString_::_1_::dtor$0 @ 0x1802BB79C (_DataObj_GetString_--_1_--dtor$0.c)
 *     _CDrives_AddPagesForMountedVolume_::_1_::dtor$0 @ 0x1803944D6 (_CDrives_AddPagesForMountedVolume_--_1_--dtor$0.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$0 @ 0x18044F1C6 (_CExeDropTarget--_GetParameters_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(
        LPSTGMEDIUM a1)
{
  ReleaseStgMedium(a1);
}
