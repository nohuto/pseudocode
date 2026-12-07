/*
 * XREFs of ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??I?$com_ptr_t@UIIndexerTasks@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIIndexerTasks@@XZ
 *     ??I?$com_ptr_t@UIObjectArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIObjectArray@@XZ
 *     ??I?$com_ptr_t@UIShellView@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellView@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?LibraryScopeHasNoSources@@YA_NAEBU_GUID@@@Z
 *     ?query_to@?$com_ptr_t@UIObjectArray@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LibraryQueryFolder::ResolveProvidersWithResultShape(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        IUnknown *punk,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, __int64, int, IUnknown *, __int64, GUID *, __int64 *); // rdi
  __int64 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 *v23; // rax
  int v24; // eax
  int v25; // eax
  const unsigned __int16 *v26; // rdx
  __int64 *v27; // rax
  int v28; // eax
  HWND v30; // [rsp+60h] [rbp-41h] BYREF
  __int64 v31; // [rsp+68h] [rbp-39h] BYREF
  int v32; // [rsp+70h] [rbp-31h] BYREF
  __int64 v33; // [rsp+78h] [rbp-29h] BYREF
  __int64 v34; // [rsp+80h] [rbp-21h] BYREF
  __int64 v35; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v33 = a7;
  v35 = 0LL;
  v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 56))(
          *(_QWORD *)(a1 + 56),
          &GUID_8cd129fd_2158_49df_96a6_9eb9dbe5c40c,
          &v35);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v31 = 0LL;
    v15 = v35;
    v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, IUnknown *, __int64, GUID *, __int64 *))(*(_QWORD *)v35 + 32LL);
    v17 = wil::com_ptr_t<IObjectArray,wil::err_returncode_policy>::operator&(&v31);
    v18 = v16(v15, a2, a3, a4, a5, punk, v33, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v17);
    v14 = v18;
    if ( v18 >= 0 )
    {
      v32 = 0;
      v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 24LL))(v31, &v32);
      v14 = v18;
      if ( v18 >= 0 )
      {
        if ( !v32 )
        {
          if ( LibraryScopeHasNoSources((const struct _GUID *)(a1 + 128), v20, v21) )
          {
            LibraryQueryFolderTelemetry::LibraryQueryFolder_NoSourcesInScopeLibrary(v22);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
            v14 = -2147217661;
            goto LABEL_26;
          }
          if ( (int)IUnknown_ServiceExists(punk, (const struct _GUID *)&SID_EnumerationErrorSink) < 0 )
          {
            v30 = 0LL;
            v33 = 0LL;
            v23 = wil::com_ptr_t<IShellView,wil::err_returncode_policy>::operator&(&v33);
            if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, (void **)v23) >= 0 )
            {
              v24 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v33 + 24LL))(v33, &v30);
              if ( v24 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  801LL,
                  (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
                  (const char *)(unsigned int)v24);
              }
            }
            v25 = IsFileDialog(punk);
            v26 = *(const unsigned __int16 **)(a1 + 88);
            if ( v25 )
            {
              ShowNoIndexerInAppMessage(v30, v26, *(_DWORD *)(a1 + 120), *(_DWORD *)(a1 + 124));
            }
            else if ( !(unsigned int)ShowIndexerConfirmationMessage(
                                       v30,
                                       v26,
                                       *(_DWORD *)(a1 + 112),
                                       *(_DWORD *)(a1 + 116)) )
            {
              v34 = 0LL;
              v27 = wil::com_ptr_t<IIndexerTasks,wil::err_returncode_policy>::operator&(&v34);
              if ( CoCreateInstanceAsAdmin(
                     v30,
                     &GUID_76be8257_c4c0_4d37_90c0_a23372254d27,
                     &GUID_817b682b_5d96_4c97_9d71_1cb8d5478201,
                     (void **)v27) >= 0 )
              {
                v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 56LL))(v34);
                if ( v28 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    817LL,
                    (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
                    (const char *)(unsigned int)v28);
                }
              }
              ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v34);
            }
            ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v33);
          }
        }
        v18 = wil::com_ptr_t<IObjectArray,wil::err_returncode_policy>::query_to(&v31, a8, a9);
        v14 = v18;
        if ( v18 >= 0 )
        {
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
          v14 = 0;
          goto LABEL_26;
        }
        v19 = 823LL;
      }
      else
      {
        v19 = 777LL;
      }
    }
    else
    {
      v19 = 774LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v18);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      770LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v13);
  }
LABEL_26:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v35);
  return v14;
}
