/*
 * XREFs of ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18020AB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800AE984 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::OnSingletonInit(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  signed int result; // eax
  HWND v3; // rdi
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v5; // [rsp+3Ch] [rbp-1Ch]
  int v6; // [rsp+44h] [rbp-14h]
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp+8h] BYREF
  LPITEMIDLIST v8; // [rsp+68h] [rbp+10h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    ((unsigned __int64)this + 232) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  result = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonMta);
  if ( result >= 0 )
  {
    v3 = qword_1803FC768;
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl) >= 0 )
    {
      v8 = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_LocalAppData, 0x4000u, 0LL, &v8) >= 0 )
      {
        pshcne.pidl = ppidl;
        v5 = v8;
        pshcne.fRecursive = 1;
        v6 = 1;
        *((_DWORD *)this + 66) = SHChangeNotifyRegister(v3, 36867, 145439, 0x404u, 2, &pshcne);
      }
    }
    if ( *((_DWORD *)this + 66) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
