/*
 * XREFs of ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x180428BD0
 * Callers:
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1804277F0 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180026CC8 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180062CFC (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x180238154 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x180426EA8 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x180428890 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1804299E4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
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
  char v11; // bl
  void *v12; // rdx
  unsigned __int16 v14[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+90h] [rbp+40h] BYREF

  LOBYTE(v19) = a2;
  Instance = HostAppEnvironment::GetInstance();
  v4 = HostAppEnvironment::Setup(Instance);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E3,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v4);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v20 = (RTL_SRWLOCK *)((char *)this + 16);
  *((_BYTE *)this + 24) = 1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  LODWORD(v6) = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v15 = -1LL;
    v16 = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(*((CallerIdentity **)this + 8), v14, v7);
    LODWORD(v6) = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   *(_QWORD *)v14,
                                   0LL,
                                   0LL);
      LODWORD(v6) = PackageFullNameFromAppId;
      if ( PackageFullNameFromAppId >= 0 )
      {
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
          v9 = 514LL;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)v10);
LABEL_22:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
          goto LABEL_23;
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
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 24LL))(
                                       *((_QWORD *)this + 19),
                                       v19,
                                       0x100000LL);
          LODWORD(v6) = PackageFullNameFromAppId;
          if ( PackageFullNameFromAppId >= 0 )
          {
            AcquireSRWLockShared((PSRWLOCK)this + 2);
            v20 = (RTL_SRWLOCK *)((char *)this + 16);
            v11 = *((_BYTE *)this + 25);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
            if ( !v11 )
            {
              wil::details::ResetEvent(*((wil::details **)this + 4), v12);
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xBu,
                  (__int64)&WPP_8680d18ecc0131cf003204d90f750cbc_Traceguids);
            }
            AcquireSRWLockExclusive((PSRWLOCK)this + 2);
            v20 = (RTL_SRWLOCK *)((char *)this + 16);
            *((_BYTE *)this + 24) = 0;
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
            LODWORD(v6) = 0;
            goto LABEL_22;
          }
          v9 = 519LL;
        }
        else
        {
          v9 = 518LL;
        }
      }
      else
      {
        v9 = 503LL;
      }
    }
    else
    {
      v9 = 502LL;
    }
    v10 = (unsigned int)PackageFullNameFromAppId;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F3,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
