/*
 * XREFs of ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x18036451C
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180362010 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x18025A838 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1803640FC (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommonPlaceFolder::_DeleteQueryResults(
        struct IItemCollection *a1,
        unsigned int a2,
        unsigned int a3)
{
  const struct _GUID *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // r14d
  __int64 (__fastcall *v12)(struct IItemCollection *, _QWORD, _QWORD, GUID *, int *); // rbx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, void *, GUID *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-59h] BYREF
  int v18[2]; // [rsp+38h] [rbp-51h] BYREF
  void *v19; // [rsp+40h] [rbp-49h] BYREF
  __int16 dwItem1; // [rsp+48h] [rbp-41h] BYREF
  int dwItem1_2; // [rsp+4Ah] [rbp-3Fh]
  __int16 dwItem1_6; // [rsp+4Eh] [rbp-3Bh]
  int v23; // [rsp+50h] [rbp-39h]
  _BYTE v24[32]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v25[24]; // [rsp+80h] [rbp-9h] BYREF
  int v26; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !a2 )
    return 0LL;
  FavoritesTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v24, "CCommonPlaceFolder::_DeleteQueryResults");
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v8 = SHCreateFileOperation(0LL, 0x100614u, v7, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        *(_QWORD *)v18 = 0LL;
        v12 = *(__int64 (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)a1 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v18);
        v13 = v12(a1, a3, v11, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v18);
        v9 = v13;
        if ( v13 < 0 )
          break;
        v17 = 0LL;
        v14 = *(_QWORD *)v18;
        v15 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(**(_QWORD **)v18 + 72LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        v16 = v15(v14, &unk_1806B6850, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v17);
        v9 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x205,
            (int)"shell\\shell32\\placesfldr.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          goto LABEL_14;
        }
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v19 + 144LL))(v19, v17, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v18);
        if ( ++v11 >= a2 )
          goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v13);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v18);
      goto LABEL_16;
    }
LABEL_9:
    v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v19 + 168LL))(v19);
    v9 = v8;
    if ( v8 >= 0 )
    {
      dwItem1_6 = 0;
      v23 = 0;
      dwItem1 = 10;
      dwItem1_2 = 15;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 523LL;
  }
  else
  {
    v10 = 509LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  return v9;
}
