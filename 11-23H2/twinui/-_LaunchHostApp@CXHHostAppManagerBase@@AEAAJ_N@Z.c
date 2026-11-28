/*
 * XREFs of ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18042D180
 * Callers:
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x18042BE00 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18000C4F4 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800545F0 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019BD90 (WPP_SF_.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18024F548 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18042B448 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x18042CEA0 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18042DF74 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CXHHostAppManagerBase::_LaunchHostApp(CXHHostAppManagerBase *this, char a2)
{
  HostAppEnvironment *Instance; // rax
  int v4; // eax
  HRESULT v5; // eax
  __int64 v6; // rbx
  unsigned __int16 **v7; // r8
  int PackageFullNameFromAppId; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  void *v11; // rdx
  char v12; // bl
  unsigned __int16 v14[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF

  LOBYTE(v19) = a2;
  Instance = HostAppEnvironment::GetInstance();
  v4 = HostAppEnvironment::Setup(Instance);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EC,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v4);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  *((_BYTE *)this + 24) = 1;
  if ( this != (CXHHostAppManagerBase *)-16LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  LODWORD(v6) = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FC,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_28;
  }
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  v15 = -1LL;
  v16 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(*((CallerIdentity **)this + 8), v14, v7);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 511LL;
LABEL_9:
    v10 = (unsigned int)PackageFullNameFromAppId;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    goto LABEL_28;
  }
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                               ppv,
                               *(_QWORD *)v14,
                               0LL,
                               0LL);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 512LL;
    goto LABEL_9;
  }
  v6 = (unsigned int)ActivateApplicationForExperienceWithPropertySet(
                       *((const unsigned __int16 **)this + 8),
                       *((const WCHAR **)this + 11),
                       *((_QWORD *)this + 15),
                       0LL,
                       4u,
                       (__int64)&v19);
  (*(void (__fastcall **)(CXHHostAppManagerBase *, __int64))(*(_QWORD *)this + 40LL))(this, v6);
  if ( (int)v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v9 = 523LL;
    goto LABEL_10;
  }
  CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  PackageFullNameFromAppId = CoCreateInstance(
                               &CLSID_OSTaskCompletion,
                               0LL,
                               1u,
                               &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                               (LPVOID *)this + 19);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 527LL;
    goto LABEL_9;
  }
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 24LL))(
                               *((_QWORD *)this + 19),
                               v19,
                               0x100000LL);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 528LL;
    goto LABEL_9;
  }
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v12 = *((_BYTE *)this + 25);
  if ( this != (CXHHostAppManagerBase *)-16LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 2);
  if ( !v12 )
  {
    wil::details::ResetEvent(*((wil::details **)this + 4), v11);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_612d25e22a1136c714eb699486b70e0f_Traceguids);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  *((_BYTE *)this + 24) = 0;
  if ( this != (CXHHostAppManagerBase *)-16LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  LODWORD(v6) = 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
