/*
 * XREFs of ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

signed int __fastcall CExtendedChangeNotificationSingleton::OnSingletonInit(CExtendedChangeNotificationSingleton *this)
{
  signed int result; // eax
  ULONG v3; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  result = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  if ( result >= 0 )
  {
    pshcne.pidl = 0LL;
    pshcne.fRecursive = 0;
    v3 = SHChangeNotifyRegister(hWnd, 32770, 0x4000000, 0x403u, 1, &pshcne);
    *((_DWORD *)this + 50) = v3;
    if ( v3 )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
