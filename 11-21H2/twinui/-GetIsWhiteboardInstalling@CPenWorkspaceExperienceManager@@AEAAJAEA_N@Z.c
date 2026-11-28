/*
 * XREFs of ?GetIsWhiteboardInstalling@CPenWorkspaceExperienceManager@@AEAAJAEA_N@Z @ 0x18021F10C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802211A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001F73C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18020D8BC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021FAC4 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPenWorkspaceExperienceManager::GetIsWhiteboardInstalling(
        CPenWorkspaceExperienceManager *this,
        bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  WCHAR *StringRawBuffer; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64 *); // rdi
  int v22; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  HSTRING string; // [rsp+20h] [rbp-39h] BYREF
  unsigned int v27; // [rsp+28h] [rbp-31h] BYREF
  __int64 v28; // [rsp+30h] [rbp-29h] BYREF
  __int64 v29; // [rsp+38h] [rbp-21h] BYREF
  __int64 v30; // [rsp+40h] [rbp-19h] BYREF
  int v31; // [rsp+48h] [rbp-11h] BYREF
  void *v32[4]; // [rsp+50h] [rbp-9h] BYREF
  void *v33[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v30 = 0LL;
    v6 = *((_QWORD *)this + 15);
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
    v8 = v7(v6, &v30);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 56LL))(v30, &v27);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v29 = 0LL;
        string = 0LL;
        v10 = 0;
        if ( v27 )
        {
          while ( 1 )
          {
            v11 = v30;
            v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v30 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            v13 = v12(v11, v10, &v29);
            v5 = v13;
            if ( v13 < 0 )
              break;
            v14 = v29;
            v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 48LL);
            WindowsDeleteString(string);
            string = 0LL;
            v13 = v15(v14, &string);
            v5 = v13;
            if ( v13 < 0 )
            {
              v25 = 2707LL;
              goto LABEL_28;
            }
            StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
            v17 = std::wstring::wstring(v33, StringRawBuffer);
            v18 = std::wstring::wstring(v32, L"9MSPC6MP8FM4");
            LOBYTE(v19) = std::wstring::compare(v18, v17);
            LOBYTE(v17) = v19 == 0;
            std::wstring::_Tidy(v32, 1, 0LL);
            std::wstring::_Tidy(v33, 1, 0LL);
            if ( (_BYTE)v17 )
            {
              v28 = 0LL;
              v20 = v29;
              v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 80LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
              v22 = v21(v20, &v28);
              v5 = v22;
              if ( v22 < 0 )
              {
                v24 = 2712LL;
                goto LABEL_25;
              }
              v22 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 48LL))(v28, &v31);
              v5 = v22;
              if ( v22 < 0 )
              {
                v24 = 2713LL;
LABEL_25:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v24,
                  (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                  (const char *)(unsigned int)v22);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                goto LABEL_20;
              }
              if ( ((v31 - 6) & 0xFFFFFFFC) != 0 || v31 == 8 )
                *a2 = 1;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            }
            if ( ++v10 >= v27 )
              goto LABEL_19;
          }
          v25 = 2706LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
        }
        else
        {
LABEL_19:
          *a2 = 0;
          v5 = 0;
        }
LABEL_20:
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
        goto LABEL_21;
      }
      v9 = 2699LL;
    }
    else
    {
      v9 = 2696LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_21:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA85,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
