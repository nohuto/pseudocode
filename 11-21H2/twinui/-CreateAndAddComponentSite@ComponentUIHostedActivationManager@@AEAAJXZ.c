/*
 * XREFs of ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180312798
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803135D8 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180039D54 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UICompositionDevice@Private@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICompositionDevice@Private@01@@Z @ 0x180311458 (--$ActivateInstance@UICompositionDevice@Private@Foundation@Windows@@@Foundation@Windows@@YAJPEAU.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180311504 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180311560 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803115BC (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedActivationManager::CreateAndAddComponentSite(
        ComponentUIHostedActivationManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD); // rdi
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, char *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  HSTRING v14; // rbx
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, char *); // [rsp+28h] [rbp-58h] BYREF
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v24 = 0LL;
  v2 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 29,
         &v24);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v22 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 46) + 32LL))(*((_QWORD *)this + 46), &v27);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 281LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_36:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v22);
      goto LABEL_37;
    }
    v6 = v24;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v24 + 56LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v22);
    v4 = v7(v6, v27, &v22);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 282LL;
      goto LABEL_11;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, char *)))(*(_QWORD *)v24 + 64LL))(
           v24,
           v22);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 285LL;
      goto LABEL_11;
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
    v9 = **v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    v4 = v9(v8, &GUID_9e987a71_7f34_4d85_9738_d1498fa9fbda, (char *)this + 248);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 288LL;
      goto LABEL_11;
    }
    v26 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31,
            &v26);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 290LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_36;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 88LL))(v26, (char *)this + 180);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 293LL;
      goto LABEL_16;
    }
    v25 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31,
            &v25);
    v3 = v12;
    if ( v12 < 0 )
    {
      v13 = 296LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_35;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 48LL))(v25, (char *)this + 212);
    v3 = v12;
    if ( v12 < 0 )
    {
      v13 = 299LL;
      goto LABEL_21;
    }
    v21 = 0LL;
    v14 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.Private.CompositionDevice");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v15 = Windows::Foundation::ActivateInstance<Windows::Foundation::Private::ICompositionDevice>((__int64)v14, &v21);
    v3 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_34;
    }
    v23 = 0LL;
    v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    v17 = **v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v18 = v17(v16, &GUID_2f4688bd_7f61_4b95_adcf_248d89e971bc, &v23);
    v3 = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 32LL))(v23, *((_QWORD *)this + 32));
      v3 = v18;
      if ( v18 >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)this + 31) + 64LL))(
                *((_QWORD *)this + 31),
                v21);
        v3 = v18;
        if ( v18 >= 0 )
        {
          v3 = 0;
          goto LABEL_32;
        }
        v19 = 310LL;
      }
      else
      {
        v19 = 308LL;
      }
    }
    else
    {
      v19 = 306LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x114,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v3;
}
