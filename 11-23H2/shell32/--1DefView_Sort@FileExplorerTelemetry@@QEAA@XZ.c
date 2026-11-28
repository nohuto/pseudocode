/*
 * XREFs of ??1DefView_Sort@FileExplorerTelemetry@@QEAA@XZ @ 0x180579914
 * Callers:
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x180580D58 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     _CEnumTask::_SortItems_::_1_::dtor$0 @ 0x180580E79 (_CEnumTask--_SortItems_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18057A9CC (-Destroy@-$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Sort::~DefView_Sort(FileExplorerTelemetry::DefView_Sort *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::DefView_Sort::`vftable';
  wil::ActivityBase<FileExplorerLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
