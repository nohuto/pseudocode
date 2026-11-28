/*
 * XREFs of ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x18028D414
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028C780 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801005AC (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x180108024 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014AE1C (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x180289C44 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CInputDialExperienceManager::SendMenuItemWithIconImage(
        CInputDialExperienceManager *this,
        const WCHAR *a2,
        unsigned int a3,
        const unsigned __int8 *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, const unsigned __int8 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v12; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, PVOID, _QWORD); // rbx
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  HSTRING v20; // rbx
  __int64 (__fastcall *v21)(HSTRING, GUID *, __int64 *); // rdi
  int v22; // eax
  unsigned int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, PVOID, __int64, _BYTE *); // rsi
  __int64 v27; // rdi
  HSTRING_HEADER *v28; // rax
  unsigned int v29; // r8d
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, PVOID, __int64, _BYTE *); // rsi
  __int64 v32; // rdi
  HSTRING_HEADER *v33; // rax
  unsigned int v34; // r8d
  HSTRING v35; // rbx
  HSTRING_HEADER *v36; // rax
  _BYTE v38[8]; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-41h] BYREF
  __int64 v40; // [rsp+50h] [rbp-39h] BYREF
  __int64 v41; // [rsp+58h] [rbp-31h] BYREF
  HSTRING v42; // [rsp+60h] [rbp-29h] BYREF
  __int64 v43; // [rsp+68h] [rbp-21h] BYREF
  const WCHAR *v44; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-9h] BYREF
  __int64 v47; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v44 = a2;
  v45 = 0LL;
  v7 = CInputDialExperienceManager::EnsureWinRTStatics(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 603LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_28;
  }
  v10 = *((_QWORD *)this + 47);
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, const unsigned __int8 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 208LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
  v7 = v11(v10, a3, a4, &v45);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 605LL;
    goto LABEL_5;
  }
  v40 = 0LL;
  v12 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v45, &v40);
  v8 = v12;
  if ( v12 >= 0 )
  {
    v39 = 0LL;
    v13 = *((_QWORD *)this + 47);
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v13 + 144LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v44, v15);
    v17 = v14(v13, v16[1].Reserved.Reserved1, &v39);
    v8 = v17;
    if ( v17 >= 0 )
    {
      v43 = 0LL;
      v18 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v39, &v43);
      v8 = v18;
      if ( v18 >= 0 )
      {
        v42 = 0LL;
        v47 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u);
        v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                v47,
                (__int64 *)&v42);
        v8 = v19;
        if ( v19 >= 0 )
        {
          v20 = v42;
          v44 = (const WCHAR *)v42;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v44);
          v41 = 0LL;
          v21 = **(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
          v22 = v21(v20, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v41);
          v8 = v22;
          if ( v22 >= 0 )
          {
            v25 = v41;
            v26 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v41 + 80LL);
            v27 = v40;
            v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_180480988,
                    v23);
            v22 = v26(v25, v28[1].Reserved.Reserved1, v27, v38);
            v8 = v22;
            if ( v22 >= 0 )
            {
              v30 = v41;
              v31 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v41 + 80LL);
              v32 = v43;
              v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)off_180480958,
                      v29);
              v22 = v31(v30, v33[1].Reserved.Reserved1, v32, v38);
              v8 = v22;
              if ( v22 >= 0 )
              {
                v35 = v42;
                v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)off_1804809C0,
                        v34);
                v22 = ExperienceManagerUtils::RaiseReactivatedEvent(
                        *((ExperienceManagerUtils **)this + 18),
                        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 62),
                        *((HSTRING *)this + 16),
                        *((HSTRING *)this + 17),
                        (HSTRING)v36[1].Reserved.Reserved1,
                        v35,
                        0LL);
                v8 = v22;
                if ( v22 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v42);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v43);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
                  v8 = 0;
                  goto LABEL_28;
                }
                v24 = 629LL;
              }
              else
              {
                v24 = 626LL;
              }
            }
            else
            {
              v24 = 623LL;
            }
          }
          else
          {
            v24 = 618LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x267,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v42);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v43);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x262,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
  return v8;
}
