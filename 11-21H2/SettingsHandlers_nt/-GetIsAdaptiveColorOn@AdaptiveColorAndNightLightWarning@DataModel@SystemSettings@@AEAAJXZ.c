/*
 * XREFs of ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F0D8
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18005ACA0 (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800201C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA?AV?$com_ptr_t@UIDeviceInformationStatics@Enumeration@Devices@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180057708 (--$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA-AV-$com.c)
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z @ 0x180059550 (--$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA-AV-$c.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING, __int64 *); // rdi
  HRESULT v6; // eax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r15
  _DWORD *v12; // rbx
  int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-78h] BYREF
  __int64 v17; // [rsp+28h] [rbp-70h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-68h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-48h] BYREF
  HSTRING string; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    wil::GetActivationFactory<Windows::Devices::Enumeration::IDeviceInformationStatics>((const WCHAR *)&v17, a2, a3);
    v16 = 0LL;
    v4 = v17;
    v5 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v17 + 80LL);
    string = 0LL;
    v6 = WindowsCreateStringReference(
           L"System.Devices.InterfaceClassGuid:=\"{E6F07B5F-EE97-4a90-B076-33F57BF4EAA7}\" AND System.Devices.InterfaceEna"
            "bled:=System.StructuredQueryType.Boolean#True",
           0x98u,
           &hstringHeader,
           &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    }
    else
    {
      v7 = v5(v4, string, &v16);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
        string = 0LL;
        v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
        v9 = wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(v19, &v18);
        v10 = *v9;
        *v9 = 0LL;
        v19[2] = this;
        v11 = v16;
        v19[1] = 0LL;
        v12 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v12 )
        {
          *(_QWORD *)v12 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
          Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v12 + 2));
          v12[15] = 1;
          *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>'};
          *((_QWORD *)v12 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))();
          *((_QWORD *)v12 + 8) = v10;
          *((_QWORD *)v12 + 9) = this;
          *(_QWORD *)v12 = off_180253BD0;
          *((_QWORD *)v12 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
          v10 = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v12 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 48LL))(v11, v12);
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        else
        {
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x577,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
            (const char *)0x8007000ELL);
        }
        if ( v13 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1558LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
            (const char *)(unsigned int)v13,
            v16);
        if ( v19[0] )
          (*(void (**)(void))(*(_QWORD *)v19[0] + 16LL))();
        if ( v16 )
          (*(void (**)(void))(*(_QWORD *)v16 + 16LL))();
        if ( v17 )
          (*(void (**)(void))(*(_QWORD *)v17 + 16LL))();
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v8,
      237LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)v7,
      v16);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11C,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringse"
                                "ttingshandlers.cpp",
                           v14);
  }
  return result;
}
