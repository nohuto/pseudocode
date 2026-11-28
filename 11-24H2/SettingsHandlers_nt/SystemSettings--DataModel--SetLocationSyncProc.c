/*
 * XREFs of SystemSettings::DataModel::SetLocationSyncProc @ 0x180235890
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18015D0DC (--1-$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U-$default_delete@USetLocatio.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x180234240 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z.c)
 */

void __fastcall SystemSettings::DataModel::SetLocationSyncProc(PTP_CALLBACK_INSTANCE a1, HWND a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  HWND v4; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = *((float *)a2 + 1) - 5.0;
    v4 = a2;
    *((float *)a2 + 1) = v2;
    v3 = *((float *)a2 + 3) + 10.0;
    *((float *)a2 + 3) = v3;
    SystemSettings::DataModel::ExecuteAdminFlowWait(
      *((SystemSettings::DataModel **)a2 + 2),
      a2,
      (const unsigned __int16 *)(unsigned int)(int)*(float *)a2,
      (int)v2,
      (int)*((float *)a2 + 2),
      (int)v3);
    std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>((void **)&v4);
  }
}
