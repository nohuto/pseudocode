/*
 * XREFs of ??$Start@AEA_N@SetAadAccountAttached@FileExplorerTelemetry@@SA?AV01@AEA_N@Z @ 0x18013AF4C
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180143814 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 * Callees:
 *     ?StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z @ 0x180144C08 (-StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180367BC4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=1
FileExplorerTelemetry::SetAadAccountAttached *__fastcall FileExplorerTelemetry::SetAadAccountAttached::Start<bool &>(
        FileExplorerTelemetry::SetAadAccountAttached *this,
        bool *a2)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &FileExplorerTelemetry::SetAadAccountAttached::`vftable';
  FileExplorerTelemetry::SetAadAccountAttached::StartActivity(this, *a2);
  return this;
}
