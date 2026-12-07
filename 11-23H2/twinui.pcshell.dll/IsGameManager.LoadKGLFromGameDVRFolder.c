/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3c15b6c4b0f25e6c8fa76989c1b5edcd___::Run
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z
 *     ?EnsureGameDVRFolderAccess@IsGameManager@@AEAAJXZ
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(RTL_SRWLOCK *this, char a2)
{
  HSTRING v3; // rbx
  int KnownFolderSubFolder; // eax
  unsigned int v5; // r14d
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  IsGameManager *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  int v11; // eax
  int v12; // eax
  struct KnownGameList::IQueryKnownGameList **v13; // r14
  RTL_SRWLOCK *v14; // r12
  const unsigned __int16 *v15; // r8
  int QueryKnownGameListInstance; // eax
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r9
  int updated; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // eax
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31[2]; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v32; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A0h]
  __int128 v35; // [rsp+70h] [rbp-90h]
  char v36; // [rsp+80h] [rbp-80h]
  char v37[4]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v38; // [rsp+8Ch] [rbp-74h]
  char v39[28]; // [rsp+A0h] [rbp-60h] BYREF
  char v40[4]; // [rsp+BCh] [rbp-44h] BYREF
  _BYTE v41[32]; // [rsp+C0h] [rbp-40h] BYREF
  char v42[40]; // [rsp+E0h] [rbp-20h] BYREF
  char v43[624]; // [rsp+108h] [rbp+8h] BYREF
  char v44[4]; // [rsp+378h] [rbp+278h] BYREF
  char v45[4]; // [rsp+37Ch] [rbp+27Ch] BYREF
  char v46[16]; // [rsp+380h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  v30 = 0;
  v3 = 0LL;
  v32 = 0LL;
  string = 0LL;
  *(_QWORD *)&v34 = this;
  *((_QWORD *)&v34 + 1) = &v30;
  v35 = v34;
  v36 = 1;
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
      674LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KnownFolderSubFolder);
    goto LABEL_17;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v11 = IsGameManager::EnsureGameDVRFolderAccess(v8, v7, v9, v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      678LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  v12 = GetKnownFolderSubFolder(
          (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
          L"Microsoft\\GameDVR\\KnownGameList.bin",
          0LL,
          &v32);
  v5 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      683LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v12);
    v3 = v32;
    goto LABEL_17;
  }
  *(_QWORD *)v31 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v3 = v32;
  v13 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v32, 0LL);
  v14 = this + 3;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&this[3]);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&this[3], v13, v15);
  v30 = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1
    && QueryKnownGameListInstance != -2147024809
    && QueryKnownGameListInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      692LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)QueryKnownGameListInstance);
  }
  ReleaseSRWLockExclusive(this + 4);
  if ( v30 >= 0 )
  {
    *(_QWORD *)&v34 = this + 4;
    AcquireSRWLockShared(this + 4);
    (*(void (__fastcall **)(PVOID, char *))(*(_QWORD *)v14->Ptr + 80LL))(v14->Ptr, (char *)&this[5].Ptr + 4);
    if ( !a2 )
    {
LABEL_11:
      v31[0] = HIDWORD(this[5].Ptr);
      v18 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"KGLRevision",
              4u,
              (BYTE *)v31,
              4u);
      if ( v18 > 0 )
      {
        v18 = (unsigned __int16)v18 | 0x80070000;
      }
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          767LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v18);
      }
      ReleaseSRWLockShared(this + 4);
      goto LABEL_16;
    }
    this[13].Ptr = (PVOID)(GetTickCount64() + 30000);
    updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        716LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    }
    v24 = IsGameManager::ScanKGLForFSECompat((IsGameManager *)this);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        718LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v24);
    }
    if ( WaitForSingleObject(this[12].Ptr, 0) )
    {
      v31[0] = HIDWORD(this[5].Ptr);
      v25 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"KGLToGCSUpdatedRevision",
              4u,
              (BYTE *)v31,
              4u);
      if ( v25 > 0 )
      {
        v25 = (unsigned __int16)v25 | 0x80070000;
      }
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          725LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v25);
      }
    }
    v26 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v14->Ptr + 72LL))(v14->Ptr, v37);
    v5 = v26;
    if ( v26 >= 0 )
    {
      v28 = v38;
      if ( v38 >= 2 )
      {
        v26 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v14->Ptr + 104LL))(v14->Ptr, v39);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 734LL;
          goto LABEL_65;
        }
        v26 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 2LL, v40);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 736LL;
          goto LABEL_65;
        }
        v28 = v38;
      }
      if ( v28 >= 3 )
      {
        v26 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v14->Ptr + 112LL))(v14->Ptr, v41);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 743LL;
          goto LABEL_65;
        }
        v26 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 3LL, v42);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 745LL;
          goto LABEL_65;
        }
        v26 = (*(__int64 (__fastcall **)(PVOID, __int64, char *, __int64))(*(_QWORD *)this[2].Ptr + 88LL))(
                this[2].Ptr,
                4LL,
                v43,
                624LL);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 746LL;
          goto LABEL_65;
        }
        v28 = v38;
      }
      if ( v28 >= 4 )
      {
        v26 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v14->Ptr + 120LL))(v14->Ptr, v41);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 752LL;
          goto LABEL_65;
        }
        v26 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 6LL, v44);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 754LL;
          goto LABEL_65;
        }
        v26 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 7LL, v45);
        v5 = v26;
        if ( v26 < 0 )
        {
          v27 = 755LL;
          goto LABEL_65;
        }
        v28 = v38;
      }
      if ( v28 < 5 )
      {
        goto LABEL_11;
      }
      v26 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v14->Ptr + 128LL))(v14->Ptr, v41);
      v5 = v26;
      if ( v26 >= 0 )
      {
        v26 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 8LL, v46);
        v5 = v26;
        if ( v26 >= 0 )
        {
          goto LABEL_11;
        }
        v27 = 763LL;
      }
      else
      {
        v27 = 761LL;
      }
    }
    else
    {
      v27 = 728LL;
    }
LABEL_65:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v26);
    ReleaseSRWLockShared(this + 4);
    goto LABEL_17;
  }
LABEL_16:
  v5 = 0;
LABEL_17:
  v19 = (_DWORD *)wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
                    v17,
                    (void (__cdecl *)())_lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_)[1];
  if ( *v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
  {
    v31[0] = v30;
    LODWORD(v32) = HIDWORD(this[5].Ptr);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v20,
      byte_180847CED,
      0LL,
      v21,
      (__int64)&v32,
      (__int64)v31);
  }
  if ( string )
  {
    WindowsDeleteString(string);
  }
  if ( v3 )
  {
    WindowsDeleteString(v3);
  }
  return v5;
}
