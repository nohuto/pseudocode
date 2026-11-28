/*
 * XREFs of ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801A3BCC
 * Callers:
 *     _SystemSettings::DataModel::SetLocationSyncProc_::_1_::dtor$0 @ 0x1802479CF (_SystemSettings--DataModel--SetLocationSyncProc_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
