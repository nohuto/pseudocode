/*
 * XREFs of ??$Start@AEA_N@SetAadAccountAttached@FileExplorerTelemetry@@SA?AV01@AEA_N@Z
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
FileExplorerTelemetry::SetAadAccountAttached *__fastcall FileExplorerTelemetry::SetAadAccountAttached::Start<bool &>(
        FileExplorerTelemetry::SetAadAccountAttached *this,
        unsigned __int8 *a2)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SetAadAccountAttached");
  *(_QWORD *)this = &FileExplorerTelemetry::SetAadAccountAttached::`vftable';
  FileExplorerTelemetry::SetAadAccountAttached::StartActivity(this, *a2);
  return this;
}
