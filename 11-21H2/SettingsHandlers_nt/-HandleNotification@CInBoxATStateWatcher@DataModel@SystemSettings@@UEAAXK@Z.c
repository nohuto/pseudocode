/*
 * XREFs of ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800801B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@Z @ 0x18007EB24 (--$_Notify@V_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@-$CSingletonHelper@W4EATStateType@DataMo.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F70C4 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::HandleNotification(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  int v1; // esi
  char *v2; // rdi
  int v4; // ecx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_DWORD *)this + 9);
  v2 = (char *)this - 168;
  v5 = 0;
  if ( (int)GetRunningState(*((unsigned int *)this + 8), &v5) < 0 )
  {
    v4 = *((_DWORD *)this + 9);
  }
  else
  {
    v4 = 2 - (v5 != 0);
    *((_DWORD *)this + 9) = v4;
  }
  if ( v1 != v4 )
  {
    v5 = 1;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::_Notify<_lambda_2951f704f8f32d9404b3ee2eb5807502_>(
      (__int64)v2,
      &v6);
  }
  v5 = 2;
  v6 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::_Notify<_lambda_2951f704f8f32d9404b3ee2eb5807502_>(
    (__int64)v2,
    &v6);
}
