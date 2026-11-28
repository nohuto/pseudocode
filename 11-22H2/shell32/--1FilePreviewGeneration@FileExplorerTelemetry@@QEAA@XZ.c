/*
 * XREFs of ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x180489ED8
 * Callers:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18048A860 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     _GetPreviewerCLSID_::_1_::dtor$0 @ 0x18048AAB6 (_GetPreviewerCLSID_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EC1C8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
