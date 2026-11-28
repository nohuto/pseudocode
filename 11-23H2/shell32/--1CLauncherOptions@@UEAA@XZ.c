/*
 * XREFs of ??1CLauncherOptions@@UEAA@XZ @ 0x18035A4F8
 * Callers:
 *     ??_ECLauncherOptions@@UEAAPEAXI@Z @ 0x18035A720 (--_ECLauncherOptions@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035D8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILau_ea_18035D8E0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLauncherOptions::~CLauncherOptions(CLauncherOptions *this)
{
  __int64 v2; // rcx
  volatile int *v3; // rdx
  __int64 v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx

  v2 = *((_QWORD *)this + 35);
  if ( v2 )
  {
    *((_QWORD *)this + 35) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 34);
  v4 = *((_QWORD *)this + 33);
  if ( v4 )
  {
    *((_QWORD *)this + 33) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(v4);
  }
  v5 = (HSTRING)*((_QWORD *)this + 32);
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (HSTRING)*((_QWORD *)this + 31);
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = (HSTRING)*((_QWORD *)this + 30);
  if ( v7 )
    WindowsDeleteString(v7);
  v8 = (HSTRING)*((_QWORD *)this + 29);
  if ( v8 )
    WindowsDeleteString(v8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>(
    (__int64 *)this,
    v3);
}
