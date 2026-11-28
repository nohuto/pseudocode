/*
 * XREFs of ??1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ @ 0x18057A1C8
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18057CCC0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     _CEnumThread::InternalResumeRT_::_1_::dtor$0 @ 0x18057CE79 (_CEnumThread--InternalResumeRT_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18008F008 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Enumeration::~DefView_Enumeration(
        FileExplorerTelemetry::DefView_Enumeration *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
