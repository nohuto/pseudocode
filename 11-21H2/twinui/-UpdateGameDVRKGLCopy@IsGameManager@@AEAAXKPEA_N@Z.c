/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005E724
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180060A80 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x18005F280 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18005F980 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x180060F1C (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180061AA0 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BAD54 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18011E4EC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x180181B4C (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(IsGameManager *this, unsigned int a2, bool *a3)
{
  bool v3; // r12
  unsigned int v4; // r13d
  wchar_t **v5; // rsi
  __int64 v6; // rdi
  char v7; // r15
  int KnownFolderSubFolder; // r14d
  int v9; // eax
  BOOL IsStringEmpty; // eax
  HSTRING v11; // rbx
  PCWSTR StringRawBuffer; // r15
  PCWSTR v13; // rax
  signed __int64 v14; // r15
  int v15; // ecx
  int v16; // edx
  KNOWNFOLDERID *v17; // rcx
  int v18; // ebx
  const unsigned __int16 *v19; // r14
  HSTRING v20; // rax
  __int64 v21; // rbx
  int v22; // r15d
  int v23; // r14d
  const WCHAR *v24; // rax
  __int64 v25; // rbx
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  int v28; // eax
  HSTRING v29; // rbx
  const WCHAR *v30; // rsi
  const WCHAR *v31; // rax
  BOOL v32; // eax
  const WCHAR *v33; // rsi
  const WCHAR *v34; // rax
  int v35; // esi
  DWORD LastError; // eax
  int v37; // [rsp+20h] [rbp-58h]
  unsigned int v38; // [rsp+24h] [rbp-54h]
  unsigned int v39; // [rsp+28h] [rbp-50h]
  unsigned int v40; // [rsp+2Ch] [rbp-4Ch] BYREF
  unsigned int v41; // [rsp+30h] [rbp-48h]
  __int64 v42; // [rsp+38h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v44; // [rsp+48h] [rbp-30h] BYREF
  __int64 v45; // [rsp+50h] [rbp-28h] BYREF
  HSTRING v46[4]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  __int64 v51; // [rsp+D8h] [rbp+60h] BYREF

  v3 = 0;
  v38 = 0;
  v39 = -1;
  *a3 = 0;
  v4 = 0;
  v41 = 0;
  v5 = off_18054BDA8;
  do
  {
    v6 = 0LL;
    v42 = 0LL;
    v40 = 0;
    v7 = 0;
    LOBYTE(v51) = 0;
    v37 = 0;
    KnownFolderSubFolder = 0;
    v9 = *((_DWORD *)v5 - 2);
    if ( !v9 )
    {
      v37 = 5;
      v25 = 72LL * v4;
      if ( WindowsIsStringEmpty((HSTRING)v5[6]) )
      {
        KnownFolderSubFolder = GetKnownFolderSubFolder(
                                 (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                                 (PCWSTR)*v5,
                                 0LL,
                                 (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v25 + 56));
        if ( KnownFolderSubFolder < 0 )
        {
LABEL_66:
          v3 = 0;
          goto LABEL_34;
        }
      }
      if ( !WindowsIsStringEmpty((HSTRING)v5[5]) )
      {
LABEL_15:
        if ( !WindowsIsStringEmpty((HSTRING)v5[6]) )
        {
          if ( v5[3] == (wchar_t *)-1LL || v3 )
            IsGameManager::RegisterKGLLocationForNotifications(
              (IsGameManager *)(9LL * v4),
              (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + 72 * v4));
          v6 = v42;
        }
        goto LABEL_19;
      }
      v17 = (KNOWNFOLDERID *)&FOLDERID_LocalAppData;
      goto LABEL_13;
    }
    if ( v9 != 1 )
    {
      if ( v9 != 2 )
        goto LABEL_15;
      if ( WindowsIsStringEmpty((HSTRING)v5[6]) )
      {
        v25 = 72LL * v4;
        KnownFolderSubFolder = GetKnownFolderSubFolder(
                                 (KNOWNFOLDERID *)&FOLDERID_Windows,
                                 (PCWSTR)*v5,
                                 0LL,
                                 (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v25 + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_66;
      }
      else
      {
        v25 = 72LL * v4;
      }
      if ( !WindowsIsStringEmpty((HSTRING)v5[5]) )
        goto LABEL_15;
      v17 = (KNOWNFOLDERID *)&FOLDERID_Windows;
LABEL_13:
      KnownFolderSubFolder = GetKnownFolderSubFolder(
                               v17,
                               (PCWSTR)*v5,
                               (PCWSTR)v5[1],
                               (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v25 + 48));
      goto LABEL_14;
    }
    string = 0LL;
    KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                             (IsGameManager *)1,
                             *v5,
                             v5[1],
                             (struct Windows::Internal::String *)&string);
    if ( KnownFolderSubFolder < 0 )
    {
      v11 = string;
    }
    else
    {
      IsStringEmpty = WindowsIsStringEmpty((HSTRING)v5[5]);
      v11 = string;
      if ( !IsStringEmpty )
      {
        StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
        v13 = WindowsGetStringRawBuffer(v11, 0LL);
        v14 = (char *)StringRawBuffer - (char *)v13;
        do
        {
          v15 = *(unsigned __int16 *)((char *)v13 + v14);
          v16 = *(unsigned __int16 *)v13 - v15;
          if ( v16 )
            break;
          ++v13;
        }
        while ( v15 );
        if ( !v16 )
        {
          v7 = 1;
          goto LABEL_11;
        }
        v7 = v51;
      }
      WindowsDeleteString((HSTRING)v5[5]);
      v5[5] = (wchar_t *)v11;
      v11 = 0LL;
      string = 0LL;
      KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                               (IsGameManager *)(9LL * v4 + 7),
                               *v5,
                               0LL,
                               (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v4 + 56));
      v3 = KnownFolderSubFolder >= 0;
    }
LABEL_11:
    if ( v11 )
      WindowsDeleteString(v11);
LABEL_14:
    if ( KnownFolderSubFolder >= 0 )
      goto LABEL_15;
LABEL_19:
    v3 = 0;
    if ( v7 )
      goto LABEL_38;
    if ( KnownFolderSubFolder < 0 )
    {
LABEL_34:
      if ( *((_BYTE *)v5 + 16) )
      {
        v24 = WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
        DeleteFileW(v24);
      }
      goto LABEL_36;
    }
    v18 = v37;
    do
    {
      v19 = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
      v51 = 0LL;
      if ( !v19 )
      {
        v23 = -2147467261;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x80004003LL);
        _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v51);
        goto LABEL_30;
      }
      v51 = 0LL;
      v20 = (HSTRING)operator new(0x328uLL, (const struct std::nothrow_t *)&std::nothrow);
      v21 = (__int64)v20;
      v44 = v20;
      v46[1] = v20;
      if ( !v20 )
      {
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v44);
        v23 = -2147024882;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC9,
          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v23);
        _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v51);
        goto LABEL_29;
      }
      *(_QWORD *)v20 = &KnownGameList::IQueryKnownGameList::`vftable';
      *((_DWORD *)v20 + 3) = 1;
      *(_QWORD *)v20 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IQueryKnownGameList>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v21 = &CQueryKnownGameList::`vftable';
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = -1LL;
      *(_QWORD *)(v21 + 744) = 0LL;
      *(_QWORD *)(v21 + 752) = 0LL;
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v21 + 760), 0, 0);
      *(_DWORD *)(v21 + 800) = 0;
      memset_0((void *)(v21 + 32), 0, 0x2C4uLL);
      v45 = v21;
      v44 = 0LL;
      v22 = CQueryKnownGameList::RuntimeClassInitialize((CQueryKnownGameList *)v21, v19);
      if ( v22 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
        v6 = v21;
        v51 = v21;
        v45 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        v42 = v21;
        v23 = 0;
        goto LABEL_29;
      }
      _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v45);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v44);
      v23 = v22;
      if ( v22 != -2147024894 && v22 != -2147024893 )
        goto LABEL_47;
      _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v51);
      v23 = v22;
LABEL_29:
      v18 = v37;
LABEL_30:
      if ( !v18 )
        break;
      if ( v23 != -2147024864 )
        break;
      Sleep(0x64u);
      v37 = --v18;
    }
    while ( v18 );
    v4 = v41;
    if ( v23 < 0 )
      goto LABEL_34;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 80LL))(v6, &v40) >= 0 )
    {
      if ( v40 > a2 && v40 > v38 || *((_BYTE *)v5 + 17) && v40 >= a2 && v40 >= v38 )
      {
        v38 = v40;
        if ( v39 != -1 && *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v39 + 24) )
        {
          v26 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v39 + 6), 0LL);
          DeleteFileW(v26);
        }
        v39 = v4;
      }
      else if ( *((_BYTE *)v5 + 16) )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v42);
        v27 = WindowsGetStringRawBuffer((HSTRING)v5[5], 0LL);
        DeleteFileW(v27);
        v6 = v42;
      }
    }
LABEL_36:
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_38:
    v41 = ++v4;
    v5 += 9;
  }
  while ( v4 < 7 );
  if ( v39 != -1 )
  {
    v46[0] = 0LL;
    v28 = GetKnownFolderSubFolder(
            (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
            L"Microsoft\\GameDVR\\KnownGameList.bin",
            0LL,
            (struct Windows::Internal::String *)v46);
    v29 = v46[0];
    if ( v28 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
      if ( *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v39 + 24) )
      {
        v30 = WindowsGetStringRawBuffer(v29, 0LL);
        v31 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v39 + 6), 0LL);
        v32 = MoveFileExW(v31, v30, 3u);
      }
      else
      {
        v33 = WindowsGetStringRawBuffer(v29, 0LL);
        v34 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v39 + 6), 0LL);
        v32 = CopyFileW(v34, v33, 0);
      }
      v35 = v32;
      if ( v32 )
        LastError = 0;
      else
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(v39, v35, LastError);
      *a3 = 1;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    if ( v29 )
      WindowsDeleteString(v29);
  }
}
