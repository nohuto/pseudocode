/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802E293C
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802CE4E0 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E7BFC (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA458 (--1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802CBE44 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D1174 (-StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_RegisterTopWndClass@NotesManager@@AEAAXXZ @ 0x1802E8894 (-_RegisterTopWndClass@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_CreateMainWindow(NotesManager *this)
{
  NotesManager *v2; // rcx
  char v3; // r14
  _WORD *v4; // rax
  HRESULT v5; // eax
  unsigned int LastError; // edi
  __int64 v7; // rdx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, _QWORD, __int64 *); // rdi
  HWND WindowInBand; // rax
  const char *v11; // r9
  HWND v12; // rcx
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  HRESULT v17; // eax
  void *v18; // rbx
  __int64 v19; // rax
  int v20; // eax
  DWORD v21; // edx
  HWND v22; // rcx
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  void *v25; // [rsp+80h] [rbp-88h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-78h]
  __int64 v28; // [rsp+98h] [rbp-70h]
  int pvAttribute; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v30[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v31; // [rsp+B8h] [rbp-50h]
  _QWORD v32[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"CreateMainWindow");
  v32[0] = &NotesManagerTraceLogging::CreateMainWindow::`vftable';
  NotesManagerTraceLogging::CreateMainWindow::StartActivity((NotesManagerTraceLogging::CreateMainWindow *)v32);
  NotesManager::_RegisterTopWndClass(v2);
  v30[1] = (__int64)this;
  v3 = 1;
  v31 = 1;
  v4 = (_WORD *)*((_QWORD *)this + 58);
  if ( !v4 || !*v4 )
    goto LABEL_17;
  ppv = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         *((PCWSTR *)this + 58),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  LastError = v5;
  if ( v5 >= 0 )
  {
    v8 = ppv;
    v9 = *(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppv + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v5 = v9(v8, 0LL, &v26);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 5024LL;
      goto LABEL_7;
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 45);
    if ( !*((_BYTE *)this + 258) )
    {
      WindowInBand = (HWND)CreateWindowInBandEx(
                             524320LL,
                             L"Modern_Sticky_Top_Window",
                             v26,
                             2148139008LL,
                             0,
                             0,
                             1,
                             1,
                             0LL,
                             0LL,
                             &_ImageBase,
                             this,
                             1,
                             1);
      *((_QWORD *)this + 26) = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x13B6,
                      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v11);
        if ( this != (NotesManager *)-360LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 45);
        goto LABEL_12;
      }
      SetPropW(WindowInBand, L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 26), L"Microsoft.Windows.AlwaysConstrainChildFlyoutsToMonitor", HANDLE_FLAG_INHERIT);
      *((_BYTE *)this + 258) = 1;
    }
    if ( this != (NotesManager *)-360LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 45);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
LABEL_17:
    v12 = (HWND)*((_QWORD *)this + 26);
    if ( v12 )
    {
      v13 = *((_QWORD *)this + 65);
      if ( v13 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                *((_QWORD *)this + 65),
                *((_QWORD *)this + 26),
                0LL);
        LastError = v14;
        if ( v14 < 0 )
        {
          v15 = 5058LL;
LABEL_30:
          v16 = (unsigned int)v14;
          goto LABEL_31;
        }
        v12 = (HWND)*((_QWORD *)this + 26);
      }
      pvAttribute = 1;
      LODWORD(ppv) = 1;
      if ( !ChangeWindowMessageFilterEx(v12, 0x323u, 1u, 0LL) )
      {
        LastError = -2147467259;
        v16 = 2147500037LL;
        v15 = 5065LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)v16);
        goto LABEL_39;
      }
      v14 = DwmSetWindowAttribute(*((HWND *)this + 26), 7u, &pvAttribute, 4u);
      LastError = v14;
      if ( v14 < 0 )
      {
        v15 = 5070LL;
        goto LABEL_30;
      }
      v14 = DwmSetWindowAttribute(*((HWND *)this + 26), 0xAu, &ppv, 4u);
      LastError = v14;
      if ( v14 < 0 )
      {
        v15 = 5075LL;
        goto LABEL_30;
      }
      v14 = anonymous_namespace_::ExcludeFromLivePreview(*((HWND *)this + 26));
      LastError = v14;
      if ( v14 < 0 )
      {
        v15 = 5077LL;
        goto LABEL_30;
      }
      v25 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      v17 = SHGetPropertyStoreForWindow(*((HWND *)this + 26), &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v25);
      LastError = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13D9,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v17);
LABEL_36:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        goto LABEL_39;
      }
      v18 = v25;
      v30[0] = (__int64)v25;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v30);
      v19 = *((_QWORD *)this + 58);
      LOWORD(v26) = 31;
      v27 = v19;
      v20 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v18 + 48LL))(
              v18,
              &PKEY_AppUserModel_ID,
              &v26);
      LastError = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13DE,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v30);
        goto LABEL_36;
      }
      v3 = 0;
      v31 = 0;
      ShowWindow(*((HWND *)this + 26), 4);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v32, v21);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v30);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    }
    LastError = 0;
    goto LABEL_39;
  }
  v7 = 5021LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
LABEL_39:
  if ( v3 )
  {
    v22 = (HWND)*((_QWORD *)this + 26);
    if ( v22 )
    {
      DestroyWindow(v22);
      *((_QWORD *)this + 26) = 0LL;
    }
  }
  NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow((NotesManagerTraceLogging::CreateMainWindow *)v32);
  return LastError;
}
