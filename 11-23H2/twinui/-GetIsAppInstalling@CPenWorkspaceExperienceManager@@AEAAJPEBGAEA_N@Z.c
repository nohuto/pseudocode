/*
 * XREFs of ?GetIsAppInstalling@CPenWorkspaceExperienceManager@@AEAAJPEBGAEA_N@Z @ 0x18023468C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802367C0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18022988C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180231048 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235074 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPenWorkspaceExperienceManager::GetIsAppInstalling(
        CPenWorkspaceExperienceManager *this,
        unsigned __int16 *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  HSTRING v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  WCHAR *StringRawBuffer; // rax
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  HSTRING string; // [rsp+20h] [rbp-49h] BYREF
  __int64 v29; // [rsp+28h] [rbp-41h] BYREF
  __int64 v30; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-31h] BYREF
  __int64 v32; // [rsp+40h] [rbp-29h] BYREF
  int v33; // [rsp+48h] [rbp-21h] BYREF
  void *v34[4]; // [rsp+50h] [rbp-19h] BYREF
  void *v35[4]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v32 = 0LL;
    v8 = *((_QWORD *)this + 15);
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v10 = v9(v8, &v32);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 56LL))(v32, &v31);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v29 = 0LL;
        v12 = 0LL;
        string = 0LL;
        v13 = 0;
        if ( v31 )
        {
          while ( 1 )
          {
            v14 = v32;
            v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 48LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            v16 = v15(v14, v13, &v29);
            v7 = v16;
            if ( v16 < 0 )
              break;
            v17 = v29;
            v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 48LL);
            WindowsDeleteString(string);
            string = 0LL;
            v16 = v18(v17, &string);
            v7 = v16;
            if ( v16 < 0 )
            {
              v27 = 2767LL;
              goto LABEL_28;
            }
            StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
            v20 = std::wstring::wstring(v35, StringRawBuffer);
            v21 = std::wstring::wstring(v34, a2);
            LOBYTE(v20) = (unsigned int)std::wstring::compare((__int64)v21, v20) == 0;
            std::wstring::_Tidy(v34, 1, 0LL);
            std::wstring::_Tidy(v35, 1, 0LL);
            if ( (_BYTE)v20 )
            {
              v30 = 0LL;
              v22 = v29;
              v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 80LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              v24 = v23(v22, &v30);
              v7 = v24;
              if ( v24 < 0 )
              {
                v26 = 2772LL;
                goto LABEL_25;
              }
              v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 48LL))(v30, &v33);
              v7 = v24;
              if ( v24 < 0 )
              {
                v26 = 2773LL;
LABEL_25:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v26,
                  (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                  (const char *)(unsigned int)v24);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                goto LABEL_29;
              }
              if ( ((v33 - 6) & 0xFFFFFFFC) != 0 || v33 == 8 )
                *a3 = 1;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
            }
            if ( ++v13 >= v31 )
            {
              v12 = string;
              goto LABEL_20;
            }
          }
          v27 = 2766LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)v16);
LABEL_29:
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        else
        {
LABEL_20:
          *a3 = 0;
          WindowsDeleteString(v12);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          v7 = 0;
        }
        goto LABEL_21;
      }
      v11 = 2759LL;
    }
    else
    {
      v11 = 2756LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAC1,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
