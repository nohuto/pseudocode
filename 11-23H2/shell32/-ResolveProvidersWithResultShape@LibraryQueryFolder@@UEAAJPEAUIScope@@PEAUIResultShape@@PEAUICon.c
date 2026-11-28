/*
 * XREFs of ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180285430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18006CB5C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??I?$com_ptr_t@UIIndexerTasks@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIIndexerTasks@@XZ @ 0x180100C10 (--I-$com_ptr_t@UIIndexerTasks@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIIndexerTasks@@XZ.c)
 *     ??I?$com_ptr_t@UIShellView@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellView@@XZ @ 0x180100C50 (--I-$com_ptr_t@UIShellView@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellView@@XZ.c)
 *     ?LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ @ 0x1801078EC (-LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ.c)
 *     ?LibraryScopeHasNoSources@@YA_NAEBU_GUID@@@Z @ 0x180107918 (-LibraryScopeHasNoSources@@YA_NAEBU_GUID@@@Z.c)
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x18010A1CC (-ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x18010A3C8 (-ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     ?query_to@?$com_ptr_t@UIObjectArray@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18010AA40 (-query_to@-$com_ptr_t@UIObjectArray@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18025DC94 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??I?$com_ptr_t@UIObjectArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIObjectArray@@XZ @ 0x18027F2C0 (--I-$com_ptr_t@UIObjectArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIObjectArray@@XZ.c)
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x180282978 (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LibraryQueryFolder::ResolveProvidersWithResultShape(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        IUnknown *punk,
        __int64 a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, __int64, __int64, int, IUnknown *, __int64, GUID *, __int64 *); // rdi
  __int64 *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v19; // rax
  int v20; // eax
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  __int64 *v23; // rax
  int v24; // eax
  HWND v26; // [rsp+60h] [rbp-41h] BYREF
  __int64 v27; // [rsp+68h] [rbp-39h] BYREF
  int v28; // [rsp+70h] [rbp-31h] BYREF
  __int64 v29; // [rsp+78h] [rbp-29h] BYREF
  __int64 v30; // [rsp+80h] [rbp-21h] BYREF
  __int64 v31; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v29 = a7;
  v31 = 0LL;
  v11 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 56))(
          *(_QWORD *)(a1 + 56),
          &GUID_8cd129fd_2158_49df_96a6_9eb9dbe5c40c,
          &v31);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v27 = 0LL;
    v13 = v31;
    v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, IUnknown *, __int64, GUID *, __int64 *))(*(_QWORD *)v31 + 32LL);
    v15 = wil::com_ptr_t<IObjectArray,wil::err_returncode_policy>::operator&(&v27);
    v16 = v14(v13, a2, a3, a4, a5, punk, v29, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v15);
    v12 = v16;
    if ( v16 >= 0 )
    {
      v28 = 0;
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 24LL))(v27, &v28);
      v12 = v16;
      if ( v16 >= 0 )
      {
        if ( !v28 )
        {
          if ( LibraryScopeHasNoSources((const struct _GUID *)(a1 + 128)) )
          {
            LibraryQueryFolderTelemetry::LibraryQueryFolder_NoSourcesInScopeLibrary(v18);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
            v12 = -2147217661;
            goto LABEL_26;
          }
          if ( (int)IUnknown_ServiceExists(punk, (const struct _GUID *)&SID_EnumerationErrorSink) < 0 )
          {
            v26 = 0LL;
            v29 = 0LL;
            v19 = wil::com_ptr_t<IShellView,wil::err_returncode_policy>::operator&(&v29);
            if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, (void **)v19) >= 0 )
            {
              v20 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v29 + 24LL))(v29, &v26);
              if ( v20 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x321,
                  (int)"shell\\shell32\\libraryqueryfolder.cpp",
                  (const char *)(unsigned int)v20);
            }
            v21 = IsFileDialog(punk);
            v22 = *(const unsigned __int16 **)(a1 + 88);
            if ( v21 )
            {
              ShowNoIndexerInAppMessage(v26, v22, *(_DWORD *)(a1 + 120), *(_DWORD *)(a1 + 124));
            }
            else if ( !(unsigned int)ShowIndexerConfirmationMessage(
                                       v26,
                                       v22,
                                       *(_DWORD *)(a1 + 112),
                                       *(_DWORD *)(a1 + 116)) )
            {
              v30 = 0LL;
              v23 = wil::com_ptr_t<IIndexerTasks,wil::err_returncode_policy>::operator&(&v30);
              if ( CoCreateInstanceAsAdmin(
                     v26,
                     &GUID_76be8257_c4c0_4d37_90c0_a23372254d27,
                     &GUID_817b682b_5d96_4c97_9d71_1cb8d5478201,
                     (void **)v23) >= 0 )
              {
                v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 56LL))(v30);
                if ( v24 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x331,
                    (int)"shell\\shell32\\libraryqueryfolder.cpp",
                    (const char *)(unsigned int)v24);
              }
              ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v30);
            }
            ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v29);
          }
        }
        v16 = wil::com_ptr_t<IObjectArray,wil::err_returncode_policy>::query_to(&v27);
        v12 = v16;
        if ( v16 >= 0 )
        {
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
          v12 = 0;
          goto LABEL_26;
        }
        v17 = 823LL;
      }
      else
      {
        v17 = 777LL;
      }
    }
    else
    {
      v17 = 774LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v16);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x302,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_26:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
  return v12;
}
