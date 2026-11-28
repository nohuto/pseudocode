/*
 * XREFs of ??0CLauncherUIOptions@@QEAA@XZ @ 0x180306F30
 * Callers:
 *     ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x180306930 (--$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLauncherUIOptions@@@12@X.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180042BB4 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1805DC300 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1805DC710 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805DC854 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1805DCA84 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
CLauncherUIOptions *__fastcall CLauncherUIOptions::CLauncherUIOptions(CLauncherUIOptions *this)
{
  signed int Error; // edi
  CallerIdentity *v3; // rcx
  void **v4; // r8
  int CoreWindowForCallingThread; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // si
  HWND *v9; // rdx
  bool *v10; // r8
  int CallingProcessHandle; // r14d
  char *v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID hObject; // [rsp+28h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)hObject.Data4 = this;
  Microsoft::WRL::FtmBase::FtmBase((CLauncherUIOptions *)((char *)this + 32));
  *((_QWORD *)this + 9) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindowRect>'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Error = 0;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CLauncherUIOptions::`vftable';
  *((_QWORD *)this + 1) = &CLauncherUIOptions::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindowRect>'};
  *((_QWORD *)this + 4) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *(_OWORD *)((char *)this + 100) = 0LL;
  *(_QWORD *)((char *)this + 116) = 0LL;
  *((_BYTE *)this + 124) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  hWnd = 0LL;
  *(_QWORD *)&hObject.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&hObject);
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(v3, &hObject, v4);
  if ( CoreWindowForCallingThread >= 0 )
    CoreWindowForCallingThread = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)&hObject.Data1 + 24LL))(
                                   *(_QWORD *)&hObject.Data1,
                                   &hWnd);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&hObject);
  *((_DWORD *)this + 29) = CoreWindowForCallingThread;
  if ( CoreWindowForCallingThread == -2147023728 || CoreWindowForCallingThread == -2147221163 )
  {
    v8 = 0;
    v14[0] = 0;
    *(_QWORD *)&hObject.Data1 = 0LL;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(v7, v6, &hObject);
    if ( CallingProcessHandle >= 0 )
    {
      CallingProcessHandle = CallerIdentity::IsProcessAppContainer(*(CallerIdentity **)&hObject.Data1, v14, v10);
      v8 = v14[0];
    }
    v12 = *(char **)&hObject.Data1;
    *(_QWORD *)&hObject.Data1 = 0LL;
    if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v12);
    if ( CallingProcessHandle >= 0 && !v8 )
      *((_DWORD *)this + 29) = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&hWnd, v9);
  }
  if ( *((int *)this + 29) >= 0 )
  {
    if ( !GetWindowRect(hWnd, (LPRECT)((char *)this + 100)) )
      Error = ResultFromKnownLastError();
    *((_DWORD *)this + 29) = Error;
  }
  return this;
}
