/*
 * XREFs of ?GetEndpointSessions@AppList@GamingAudio@@AEAAXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?FetchAllSessions@AppList@GamingAudio@@AEAAXXZ
 * Callees:
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Lower_bound_duplicate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GamingAudio::AppList::GetEndpointSessions(
        __int64 (__fastcall ***a1)(__int64, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 *v2; // r12
  __int64 (__fastcall ***v3)(__int64, GUID *, __int64 *); // r15
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, GUID *, __int64); // rbx
  int v6; // eax
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // r8
  __int64 *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  const char *v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rbx
  int (__fastcall *v19)(__int64, __int64 *); // rdi
  unsigned int i; // r14d
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, _QWORD, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rbx
  int (__fastcall *v25)(__int64, GUID *, _QWORD); // rdi
  int v27; // [rsp+30h] [rbp-98h] BYREF
  __int64 v28; // [rsp+38h] [rbp-90h] BYREF
  __int64 v29; // [rsp+40h] [rbp-88h] BYREF
  __int64 (__fastcall ***v30)(__int64, GUID *, __int64 *); // [rsp+48h] [rbp-80h] BYREF
  __int64 (__fastcall ***v31)(__int64, GUID *, __int64 *); // [rsp+50h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-70h] BYREF
  int v33[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v34[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v35; // [rsp+78h] [rbp-50h]
  __int64 *v36; // [rsp+80h] [rbp-48h]
  _QWORD v37[4]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v30 = a1;
  v36 = a2;
  *(_QWORD *)v33 = 0LL;
  v4 = *a2;
  v5 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)*a2 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v33);
  v6 = v5(v4, &GUID_bfa971f1_4d5e_40bb_935e_967039bfbee4, 23LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      636LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (const char *)(unsigned int)v6);
  }
  v28 = 0LL;
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v33;
    v9 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v33;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
    v10 = v9(v8, &GUID_77aa99a0_1bd6_484f_8bc7_2c654c9a9b6f, &v28);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        642LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v10);
    }
    if ( v28 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)*v2 + 40LL))(*v2, &pv) >= 0 )
      {
        try
        {
          v12 = (__int64 *)(v3 + 11);
          std::wstring::wstring(v37, pv, v11);
          std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>>,0>>::_Find_lower_bound<std::wstring>(
            (RTL_SRWLOCK *)v3 + 11,
            (__int64)v34,
            (char *)v37);
          v13 = v35;
          if ( !std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>,0>>::_Lower_bound_duplicate<std::wstring>(
                  v14,
                  v35,
                  (char *)v37) )
          {
            v13 = *v12;
          }
          std::wstring::_Tidy_deallocate((__int64)v37);
          if ( v13 == *v12
            && (*(int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v28 + 48LL))(
                 v28,
                 (unsigned __int64)(v3 + 1) & -(__int64)(v3 != 0LL)) >= 0 )
          {
            std::wstring::wstring(v37, pv, v16);
            v17 = std::map<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>::_Try_emplace<std::wstring,>(
                    (__int64 *)v3 + 11,
                    (__int64)v34,
                    (char *)v37);
            Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=((__int64 *)(*(_QWORD *)v17 + 64LL), &v28);
            std::wstring::_Tidy_deallocate((__int64)v37);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x29E,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            v15);
          v2 = v36;
          v3 = v30;
        }
      }
      v27 = 0;
      v29 = 0LL;
      v18 = v28;
      v19 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 40LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v29);
      if ( v19(v18, &v29) < 0 || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 24LL))(v29, &v27) >= 0 )
      {
        for ( i = 0; (int)i < v27; ++i )
        {
          v34[0] = 0LL;
          v31 = 0LL;
          v21 = v29;
          v22 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v29 + 32LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v34);
          v23 = v22(v21, i, v34);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              702LL,
              (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
              (const char *)(unsigned int)v23);
          }
          else
          {
            v24 = v34[0];
            v25 = **(int (__fastcall ***)(__int64, GUID *, _QWORD))v34[0];
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v31);
            if ( v25(v24, &GUID_bfb7ff88_7239_4fc9_8fa2_07c950be9c6d, &v31) >= 0 )
            {
              v30 = v31;
              if ( v31 )
              {
                ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v31)[1])(v31);
              }
              GamingAudio::AppList::GetSessionInfo(v3, &v30);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v31);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v34);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v29);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v33);
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2);
}
