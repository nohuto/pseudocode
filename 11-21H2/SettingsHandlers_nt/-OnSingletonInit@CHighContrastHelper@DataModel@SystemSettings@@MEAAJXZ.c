/*
 * XREFs of ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180068E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::OnSingletonInit(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    ((unsigned __int64)this + 168) & -(__int64)(this != 0LL));
  if ( !byte_1803374AA && qword_180337490 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180337490, &dwindex);
  return (unsigned int)dword_180337520;
}
