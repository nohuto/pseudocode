/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ
 *     ?Unregister@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::GetInitResultWait(
        __int64 a1)
{
  __int64 dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = a1;
  if ( !byte_180409C4A && qword_180409BF0 )
  {
    LODWORD(dwindex) = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180409BF0, (LPDWORD)&dwindex);
  }
  return (unsigned int)dword_180409CC0;
}
