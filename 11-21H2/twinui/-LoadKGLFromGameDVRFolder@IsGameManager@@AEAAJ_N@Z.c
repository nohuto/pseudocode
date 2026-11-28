/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18008A758
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180060A80 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1d518c87d6738c070b57de6e43fd390___::Run @ 0x1801822D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d1d518c87d6738c070b57de6e43fd390___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x180060F1C (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x18008AA28 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800901BC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x180092E50 (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180092EF0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800E3238 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801832BC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(RTL_SRWLOCK *this, char a2)
{
  HSTRING v3; // rdi
  int KnownFolderSubFolder; // eax
  unsigned int v5; // r14d
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  struct KnownGameList::IQueryKnownGameList **v8; // r14
  RTL_SRWLOCK *v9; // r12
  const unsigned __int16 *v10; // r8
  int QueryKnownGameListInstance; // eax
  __int64 v12; // rcx
  signed int v13; // eax
  _DWORD *v14; // rcx
  int v15; // ecx
  int v16; // r9d
  int updated; // eax
  int v19; // eax
  signed int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  unsigned int v23; // eax
  struct _SECURITY_ATTRIBUTES *v24; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  int v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v28; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  char v32; // [rsp+80h] [rbp-80h]
  char v33[4]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v34; // [rsp+8Ch] [rbp-74h]
  char v35[28]; // [rsp+A0h] [rbp-60h] BYREF
  char v36[4]; // [rsp+BCh] [rbp-44h] BYREF
  _BYTE v37[32]; // [rsp+C0h] [rbp-40h] BYREF
  char v38[40]; // [rsp+E0h] [rbp-20h] BYREF
  char v39[624]; // [rsp+108h] [rbp+8h] BYREF
  char v40[4]; // [rsp+378h] [rbp+278h] BYREF
  char v41[4]; // [rsp+37Ch] [rbp+27Ch] BYREF
  char v42[16]; // [rsp+380h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  v26 = 0;
  v3 = 0LL;
  v28 = 0LL;
  string = 0LL;
  *(_QWORD *)&v30 = this;
  *((_QWORD *)&v30 + 1) = &v26;
  v31 = v30;
  v32 = 1;
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           &string);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KnownFolderSubFolder);
    goto LABEL_15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v7 = GetKnownFolderSubFolder(
         (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
         L"Microsoft\\GameDVR\\KnownGameList.bin",
         0LL,
         &v28);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x267,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
    v3 = v28;
    goto LABEL_15;
  }
  *(_QWORD *)v27 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v3 = v28;
  v8 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v28, 0LL);
  v9 = this + 3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&this[3]);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&this[3], v8, v10);
  v26 = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1
    && QueryKnownGameListInstance != -2147024809
    && QueryKnownGameListInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x270,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)QueryKnownGameListInstance);
  }
  ReleaseSRWLockExclusive(this + 4);
  if ( v26 >= 0 )
  {
    *(_QWORD *)&v30 = this + 4;
    AcquireSRWLockShared(this + 4);
    (*(void (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 80LL))(v9->Ptr, (char *)&this[5].Ptr + 4);
    if ( !a2 )
    {
LABEL_9:
      v27[0] = HIDWORD(this[5].Ptr);
      v13 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"KGLRevision",
              4u,
              v27,
              4u,
              v24);
      if ( v13 > 0 )
        v13 = (unsigned __int16)v13 | 0x80070000;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2BB,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v13);
      ReleaseSRWLockShared(this + 4);
      goto LABEL_14;
    }
    this[13].Ptr = (PVOID)(GetTickCount64() + 30000);
    updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x288,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    v19 = IsGameManager::ScanKGLForFSECompat((IsGameManager *)this);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28A,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v19);
    if ( WaitForSingleObject(this[12].Ptr, 0) )
    {
      v27[0] = HIDWORD(this[5].Ptr);
      v20 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"KGLToGCSUpdatedRevision",
              4u,
              v27,
              4u,
              v24);
      if ( v20 > 0 )
        v20 = (unsigned __int16)v20 | 0x80070000;
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x291,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v20);
    }
    v21 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 72LL))(v9->Ptr, v33);
    v5 = v21;
    if ( v21 >= 0 )
    {
      v23 = v34;
      if ( v34 >= 2 )
      {
        v21 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 104LL))(v9->Ptr, v35);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 666LL;
          goto LABEL_63;
        }
        v21 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 2LL, v36);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 668LL;
          goto LABEL_63;
        }
        v23 = v34;
      }
      if ( v23 >= 3 )
      {
        v21 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 112LL))(v9->Ptr, v37);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 675LL;
          goto LABEL_63;
        }
        v21 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 3LL, v38);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 677LL;
          goto LABEL_63;
        }
        v21 = (*(__int64 (__fastcall **)(PVOID, __int64, char *, __int64))(*(_QWORD *)this[2].Ptr + 88LL))(
                this[2].Ptr,
                4LL,
                v39,
                624LL);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 678LL;
          goto LABEL_63;
        }
        v23 = v34;
      }
      if ( v23 >= 4 )
      {
        v21 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 120LL))(v9->Ptr, v37);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 684LL;
          goto LABEL_63;
        }
        v21 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 6LL, v40);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 686LL;
          goto LABEL_63;
        }
        v21 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 7LL, v41);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 687LL;
          goto LABEL_63;
        }
        v23 = v34;
      }
      if ( v23 < 5 )
        goto LABEL_9;
      v21 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 128LL))(v9->Ptr, v37);
      v5 = v21;
      if ( v21 >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 8LL, v42);
        v5 = v21;
        if ( v21 >= 0 )
          goto LABEL_9;
        v22 = 695LL;
      }
      else
      {
        v22 = 693LL;
      }
    }
    else
    {
      v22 = 660LL;
    }
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v21);
    ReleaseSRWLockShared(this + 4);
    goto LABEL_15;
  }
LABEL_14:
  v5 = 0;
LABEL_15:
  v14 = *(_DWORD **)(wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
                       v12,
                       _lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_)
                   + 8);
  if ( *v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
  {
    v27[0] = v26;
    LODWORD(v28) = HIDWORD(this[5].Ptr);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      (unsigned int)&unk_1804A7FF8,
      0,
      v16,
      (__int64)&v28,
      (__int64)v27);
  }
  if ( string )
    WindowsDeleteString(string);
  if ( v3 )
    WindowsDeleteString(v3);
  return v5;
}
