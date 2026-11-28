/*
 * XREFs of ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18017E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

signed int __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::OnSingletonInit(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  signed int result; // eax
  HWND v3; // rdi
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v5; // [rsp+3Ch] [rbp-1Ch]
  int v6; // [rsp+44h] [rbp-14h]
  const ITEMIDLIST *dwindex; // [rsp+60h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp+10h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  if ( !byte_1803373DA && qword_1803373C0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803373C0, (LPDWORD)&dwindex);
  result = dword_180337450;
  if ( dword_180337450 >= 0 )
  {
    v3 = hwnd;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&dwindex) >= 0
      && SHGetKnownFolderIDList(&FOLDERID_LocalAppData, 0x4000u, 0LL, &ppidl) >= 0 )
    {
      pshcne.pidl = dwindex;
      v5 = ppidl;
      pshcne.fRecursive = 1;
      v6 = 1;
      *((_DWORD *)this + 50) = SHChangeNotifyRegister(v3, 36867, 145439, 0x404u, 2, &pshcne);
    }
    if ( *((_DWORD *)this + 50) )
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
