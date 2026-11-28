/*
 * XREFs of ??1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C5BB4
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805C5D1C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     _HomeFolderSettings::Clear_::_1_::dtor$0 @ 0x1805C5F28 (_HomeFolderSettings--Clear_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EB9D8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::ClearQuickAccess::~ClearQuickAccess(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::ClearQuickAccess::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
