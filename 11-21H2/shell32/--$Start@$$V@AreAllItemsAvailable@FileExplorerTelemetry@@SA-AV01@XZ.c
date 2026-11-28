/*
 * XREFs of ??$Start@$$V@AreAllItemsAvailable@FileExplorerTelemetry@@SA?AV01@XZ @ 0x18011C310
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800A4FA0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011684C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x18011C348 (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 */

FileExplorerTelemetry::AreAllItemsAvailable *__fastcall FileExplorerTelemetry::AreAllItemsAvailable::Start<>(
        FileExplorerTelemetry::AreAllItemsAvailable *this)
{
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"AreAllItemsAvailable");
  *(_QWORD *)this = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity(this);
  return this;
}
