/*
 * XREFs of ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1806206A0
 * Callers:
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180620AE0 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _CIncludeInLibraryContextMenu::InvokeCommand_::_1_::dtor$0 @ 0x180620D09 (_CIncludeInLibraryContextMenu--InvokeCommand_--_1_--dtor$0.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062A344 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     _CManageLibraryLocationBase::_HandleAddLocation_::_1_::dtor$0 @ 0x18062A537 (_CManageLibraryLocationBase--_HandleAddLocation_--_1_--dtor$0.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18062D770 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x1806314DC (--1CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180631928 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1806208AC (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(LibraryTelemetry::AddLibraryLocation *this)
{
  *(_QWORD *)this = &LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
