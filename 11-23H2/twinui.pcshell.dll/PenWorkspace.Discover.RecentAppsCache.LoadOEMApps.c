/*
 * XREFs of ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z
 * Callers:
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z
 *     ??0?$ObjectArrayAdapterImpl@UIPenWorkspaceLayoutItem@@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIPenWorkspaceLayoutItem@@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ?GetApplicationUserModelIdFromLinkFile@Discover@PenWorkspace@@YAJQEAUHSTRING__@@PEAPEAU3@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIPenWorkspaceLayoutItem@@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadOEMApps(
        RTL_SRWLOCK *this,
        struct _FILETIME a2,
        int *a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rbx
  void (__fastcall *v8)(LPVOID, __int64, __int64 *); // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  int (__fastcall *v11)(__int64, HSTRING *); // r15
  HSTRING v12; // r14
  DWORD LastError; // ebx
  HSTRING v14; // rcx
  HSTRING_HEADER *v15; // rax
  HSTRING *v16; // r8
  unsigned __int16 *v17; // rax
  HSTRING v19; // [rsp+30h] [rbp-89h] BYREF
  HSTRING v20; // [rsp+38h] [rbp-81h] BYREF
  HSTRING string; // [rsp+40h] [rbp-79h] BYREF
  __int64 v22; // [rsp+48h] [rbp-71h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int16 *StringRawBuffer; // [rsp+58h] [rbp-61h] BYREF
  struct _FILETIME v25; // [rsp+60h] [rbp-59h] BYREF
  __int64 v26; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-49h] BYREF
  __int64 v28[2]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v29; // [rsp+88h] [rbp-31h] BYREF
  int v30; // [rsp+90h] [rbp-29h]
  int v31; // [rsp+98h] [rbp-21h] BYREF
  __int64 v32[2]; // [rsp+A0h] [rbp-19h] BYREF
  HSTRING_HEADER v33; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a3 = 0;
  v19 = (HSTRING)(*(_QWORD *)&a2 + 100000000LL);
  v25 = (struct _FILETIME)(*(_QWORD *)&a2 + 100000000LL);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(
         &GUID_9280e842_f931_4d24_b074_739fb4da43f4,
         0LL,
         1u,
         &GUID_9302a129_7433_42a0_9cb8_5da5964f2756,
         &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      681LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_26;
  }
  v22 = 0LL;
  v7 = ppv;
  v8 = *(void (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v22);
  v8(v7, 1LL, &v22);
  if ( !v22 )
  {
    goto LABEL_25;
  }
  details::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>(
    (__int64)&v29,
    v22);
  details::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>::Iterator::Iterator(
    (__int64)&v27,
    (__int64)&v29,
    0);
  details::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>::Iterator::Iterator(
    (__int64)&v31,
    (__int64)&v29,
    v30);
  while ( v27 != v31 || v28[1] != v32[1] )
  {
    v9 = v28[0];
    v26 = v28[0];
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalAddRef(&v26);
    string = 0LL;
    v20 = 0LL;
    v10 = *(_QWORD *)v9;
    string = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(v10 + 24))(v9, &string) < 0 )
    {
      v11 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 32LL);
      v12 = v20;
      if ( v20 )
      {
        LastError = GetLastError();
        WindowsDeleteString(v12);
        SetLastError(LastError);
      }
      v20 = 0LL;
      if ( v11(v9, &v20) >= 0 )
      {
        v14 = v20;
        if ( !v20 )
        {
          goto LABEL_19;
        }
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v20, 0LL);
        v19 = 0LL;
        WindowsDeleteString(0LL);
        v19 = 0LL;
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&StringRawBuffer);
        if ( (int)PenWorkspace::Discover::GetApplicationUserModelIdFromLinkFile(
                    (CallerIdentity *)v15[1].Reserved.Reserved1,
                    &v19,
                    v16) >= 0 )
        {
          v17 = (unsigned __int16 *)WindowsGetStringRawBuffer(v19, 0LL);
          if ( (int)PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(this, v17, (RTL_SRWLOCK **)&v25) >= 0 )
          {
            PenWorkspaceBrokerTelemetry::OemAppLoaded<unsigned short const * &>((const unsigned __int16 **)&StringRawBuffer);
            ++*a3;
          }
        }
        WindowsDeleteString(v19);
        v19 = 0LL;
      }
    }
    else
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      if ( (int)PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(this, StringRawBuffer, (RTL_SRWLOCK **)&v25) >= 0 )
      {
        PenWorkspaceBrokerTelemetry::OemAppLoaded<unsigned short const * &>((const unsigned __int16 **)&StringRawBuffer);
        ++*a3;
      }
    }
    v14 = v20;
LABEL_19:
    if ( v14 )
    {
      WindowsDeleteString(v14);
    }
    if ( string )
    {
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v26);
    ++v27;
    details::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>::Iterator::GetCurrentObject(&v27);
  }
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(v32);
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(v28);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v29);
LABEL_25:
  v6 = 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v22);
LABEL_26:
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  return v6;
}
