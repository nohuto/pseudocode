/*
 * XREFs of ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CInputDialExperienceManager::SendMenuItemWithIconImage(
        CInputDialExperienceManager *this,
        const unsigned __int16 *a2,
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
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  HSTRING v19; // rbx
  __int64 (__fastcall *v20)(HSTRING, GUID *, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, PVOID, __int64, _BYTE *); // rsi
  __int64 v25; // rdi
  HSTRING_HEADER *v26; // rax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, PVOID, __int64, _BYTE *); // rsi
  __int64 v29; // rdi
  HSTRING_HEADER *v30; // rax
  HSTRING v31; // rbx
  HSTRING_HEADER *v32; // rax
  _BYTE v34[8]; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-41h] BYREF
  __int64 v36; // [rsp+50h] [rbp-39h] BYREF
  __int64 v37; // [rsp+58h] [rbp-31h] BYREF
  HSTRING v38; // [rsp+60h] [rbp-29h] BYREF
  __int64 v39; // [rsp+68h] [rbp-21h] BYREF
  const WCHAR *v40; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-9h] BYREF
  __int64 v43; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v40 = a2;
  v41 = 0LL;
  v7 = CInputDialExperienceManager::EnsureWinRTStatics(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 603LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_28;
  }
  v10 = *((_QWORD *)this + 47);
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, const unsigned __int8 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 208LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
  v7 = v11(v10, a3, a4, &v41);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 605LL;
    goto LABEL_5;
  }
  v36 = 0LL;
  v12 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v41, &v36);
  v8 = v12;
  if ( v12 >= 0 )
  {
    v35 = 0LL;
    v13 = *((_QWORD *)this + 47);
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v13 + 144LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v40);
    v16 = v14(v13, v15[1].Reserved.Reserved1, &v35);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v39 = 0LL;
      v17 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v35, &v39);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v38 = 0LL;
        v43 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u);
        v18 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                v43,
                (__int64 *)&v38);
        v8 = v18;
        if ( v18 >= 0 )
        {
          v19 = v38;
          v40 = (const WCHAR *)v38;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v40);
          v37 = 0LL;
          v20 = **(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v19;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          v21 = v20(v19, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v37);
          v8 = v21;
          if ( v21 >= 0 )
          {
            v23 = v37;
            v24 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v37 + 80LL);
            v25 = v36;
            v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_180480988);
            v21 = v24(v23, v26[1].Reserved.Reserved1, v25, v34);
            v8 = v21;
            if ( v21 >= 0 )
            {
              v27 = v37;
              v28 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v37 + 80LL);
              v29 = v39;
              v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)off_180480958);
              v21 = v28(v27, v30[1].Reserved.Reserved1, v29, v34);
              v8 = v21;
              if ( v21 >= 0 )
              {
                v31 = v38;
                v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)off_1804809C0);
                v21 = ExperienceManagerUtils::RaiseReactivatedEvent(
                        *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 18),
                        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 62),
                        *((HSTRING *)this + 16),
                        *((HSTRING *)this + 17),
                        (HSTRING)v32[1].Reserved.Reserved1,
                        v31,
                        0LL);
                v8 = v21;
                if ( v21 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v38);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v39);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v36);
                  v8 = 0;
                  goto LABEL_28;
                }
                v22 = 629LL;
              }
              else
              {
                v22 = 626LL;
              }
            }
            else
            {
              v22 = 623LL;
            }
          }
          else
          {
            v22 = 618LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            615LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v38);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          612LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v39);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        610LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      607LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v36);
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
  return v8;
}
