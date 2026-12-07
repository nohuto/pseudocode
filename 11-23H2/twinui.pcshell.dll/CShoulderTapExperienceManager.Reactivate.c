/*
 * XREFs of ?Reactivate@CShoulderTapExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ShoulderTap@CShoulderTapExperienceManager@@UEAAJPEAUHSTRING__@@000HHH000@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetPeopleBarScreenEdge@CShoulderTapExperienceManager@@AEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShoulderTapExperienceManager::Reactivate(CShoulderTapExperienceManager *this, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r8
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  HSTRING_HEADER *v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r8
  int v15; // eax
  __int64 v16; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // r8
  int v19; // eax
  __int64 v20; // rbx
  HSTRING_HEADER *v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // r8
  int v23; // eax
  unsigned int v24; // ebx
  HSTRING_HEADER *v25; // rax
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // r8
  int v27; // eax
  unsigned int v28; // ebx
  HSTRING_HEADER *v29; // rax
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // r8
  int v31; // eax
  unsigned int v32; // ebx
  HSTRING_HEADER *v33; // rax
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // r8
  int v35; // eax
  __int64 v36; // rbx
  HSTRING_HEADER *v37; // rax
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // r8
  int v39; // eax
  __int64 v40; // rbx
  HSTRING_HEADER *v41; // rax
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // r8
  int v43; // eax
  __int64 v44; // rbx
  HSTRING_HEADER *v45; // rax
  __int64 (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // r8
  int v47; // eax
  HSTRING_HEADER *v48; // rax
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // r8
  int v50; // eax
  int PeopleBarScreenEdge; // eax
  unsigned int v52; // ebx
  HSTRING_HEADER *v53; // rax
  __int64 (__fastcall ***v54)(_QWORD, GUID *, __int64 *); // r8
  int v55; // eax
  unsigned int v56; // ebx
  unsigned int v57; // esi
  HSTRING_HEADER *v58; // rax
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // r8
  int v60; // eax
  HSTRING_HEADER *v61; // rax
  __int64 (__fastcall ***v62)(_QWORD, GUID *, __int64 *); // r8
  int v63; // eax
  int v64; // eax
  HSTRING v65; // rbx
  HSTRING_HEADER *v66; // rax
  int v67; // eax
  HSTRING v69; // [rsp+40h] [rbp-40h] BYREF
  int v70; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v71; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v73; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v71 = 0LL;
  v73 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v73,
         (__int64 *)&v71);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v69 = v71;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v69);
    v6 = *((_QWORD *)this + 33);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F43F8);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
           (HSTRING)v7[1].Reserved.Reserved1,
           v8,
           v6);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 107LL;
      goto LABEL_46;
    }
    v12 = *((_QWORD *)this + 34);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F4400);
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v13[1].Reserved.Reserved1,
            v14,
            v12);
    v5 = v15;
    if ( v15 < 0 )
    {
      v10 = (unsigned int)v15;
      v11 = 108LL;
      goto LABEL_46;
    }
    v16 = *((_QWORD *)this + 35);
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F43F0);
    v19 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v17[1].Reserved.Reserved1,
            v18,
            v16);
    v5 = v19;
    if ( v19 < 0 )
    {
      v10 = (unsigned int)v19;
      v11 = 109LL;
      goto LABEL_46;
    }
    v20 = *((_QWORD *)this + 36);
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F4418);
    v23 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v21[1].Reserved.Reserved1,
            v22,
            v20);
    v5 = v23;
    if ( v23 < 0 )
    {
      v10 = (unsigned int)v23;
      v11 = 110LL;
      goto LABEL_46;
    }
    v24 = *((_DWORD *)this + 74);
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F4420);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v25[1].Reserved.Reserved1,
            v26,
            v24);
    v5 = v27;
    if ( v27 < 0 )
    {
      v10 = (unsigned int)v27;
      v11 = 111LL;
      goto LABEL_46;
    }
    v28 = *((_DWORD *)this + 75);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F4408);
    v31 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v29[1].Reserved.Reserved1,
            v30,
            v28);
    v5 = v31;
    if ( v31 < 0 )
    {
      v10 = (unsigned int)v31;
      v11 = 112LL;
      goto LABEL_46;
    }
    v32 = *((_DWORD *)this + 76);
    v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F4410);
    v35 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v33[1].Reserved.Reserved1,
            v34,
            v32);
    v5 = v35;
    if ( v35 < 0 )
    {
      v10 = (unsigned int)v35;
      v11 = 113LL;
      goto LABEL_46;
    }
    v36 = *((_QWORD *)this + 39);
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F43C8);
    v39 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v37[1].Reserved.Reserved1,
            v38,
            v36);
    v5 = v39;
    if ( v39 < 0 )
    {
      v10 = (unsigned int)v39;
      v11 = 114LL;
      goto LABEL_46;
    }
    v40 = *((_QWORD *)this + 40);
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F43D0);
    v43 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v41[1].Reserved.Reserved1,
            v42,
            v40);
    v5 = v43;
    if ( v43 < 0 )
    {
      v10 = (unsigned int)v43;
      v11 = 115LL;
      goto LABEL_46;
    }
    v44 = *((_QWORD *)this + 41);
    v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F43C0);
    v47 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v45[1].Reserved.Reserved1,
            v46,
            v44);
    v5 = v47;
    if ( v47 < 0 )
    {
      v10 = (unsigned int)v47;
      v11 = 116LL;
      goto LABEL_46;
    }
    v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F43B8);
    v50 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v48[1].Reserved.Reserved1,
            v49,
            a2);
    v5 = v50;
    if ( v50 < 0 )
    {
      v10 = (unsigned int)v50;
      v11 = 117LL;
      goto LABEL_46;
    }
    v70 = -1;
    PeopleBarScreenEdge = CShoulderTapExperienceManager::GetPeopleBarScreenEdge(
                            this,
                            (enum EDGEUI_TRAYSTUCKPLACE *)&v70);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = (unsigned int)PeopleBarScreenEdge;
      v11 = 121LL;
      goto LABEL_46;
    }
    v52 = v70;
    v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F43E8);
    v55 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
            (HSTRING)v53[1].Reserved.Reserved1,
            v54,
            v52);
    v5 = v55;
    if ( v55 < 0 )
    {
      v10 = (unsigned int)v55;
      v11 = 122LL;
      goto LABEL_46;
    }
    v56 = 184;
    v57 = 184;
    if ( v70 != -1 )
    {
      switch ( v70 )
      {
        case 0:
          goto LABEL_35;
        case 1:
LABEL_34:
          v57 = 202;
          goto LABEL_36;
        case 2:
LABEL_35:
          v56 = 202;
LABEL_36:
          v58 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_1807F43D8);
          v60 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
                  (HSTRING)v58[1].Reserved.Reserved1,
                  v59,
                  v56);
          v5 = v60;
          if ( v60 >= 0 )
          {
            v61 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&off_1807F43E0);
            v63 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
                    (HSTRING)v61[1].Reserved.Reserved1,
                    v62,
                    v57);
            v5 = v63;
            if ( v63 >= 0 )
            {
              v64 = CSingleViewShellExperience::Show(
                      (__int64)this + 40,
                      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
              v5 = v64;
              if ( v64 >= 0 )
              {
                v65 = v71;
                v66 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)&off_1807F4428);
                v67 = ExperienceManagerUtils::RaiseReactivatedEvent(
                        *((ExperienceManagerUtils **)this + 8),
                        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 42),
                        *((HSTRING *)this + 6),
                        *((HSTRING *)this + 7),
                        (HSTRING)v66[1].Reserved.Reserved1,
                        v65);
                v5 = v67;
                if ( v67 >= 0 )
                {
                  v5 = 0;
LABEL_47:
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v69);
                  goto LABEL_48;
                }
                v10 = (unsigned int)v67;
                v11 = 153LL;
              }
              else
              {
                v10 = (unsigned int)v64;
                v11 = 152LL;
              }
            }
            else
            {
              v10 = (unsigned int)v63;
              v11 = 149LL;
            }
          }
          else
          {
            v10 = (unsigned int)v60;
            v11 = 148LL;
          }
LABEL_46:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v11,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
            (const char *)v10);
          goto LABEL_47;
        case 3:
          goto LABEL_34;
      }
    }
    v5 = -2147024809;
    v10 = 2147942487LL;
    v11 = 145LL;
    goto LABEL_46;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    104LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_48:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v71);
  return v5;
}
