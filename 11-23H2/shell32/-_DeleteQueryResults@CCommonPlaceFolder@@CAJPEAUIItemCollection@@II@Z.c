/*
 * XREFs of ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1803EAA34
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x1803E82BC (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18007BFC8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801A2C2E (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1803EA614 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommonPlaceFolder::_DeleteQueryResults(
        struct IItemCollection *a1,
        unsigned int a2,
        unsigned int a3)
{
  const struct _GUID *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // r14d
  __int64 (__fastcall *v11)(struct IItemCollection *, _QWORD, _QWORD, GUID *, int *); // rbx
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, void *, GUID *, __int64 *); // rdi
  int v15; // eax
  int v17[2]; // [rsp+30h] [rbp-59h] BYREF
  void *v18; // [rsp+38h] [rbp-51h] BYREF
  __int64 v19; // [rsp+40h] [rbp-49h] BYREF
  __int16 dwItem1; // [rsp+48h] [rbp-41h] BYREF
  int dwItem1_2; // [rsp+4Ah] [rbp-3Fh]
  __int16 dwItem1_6; // [rsp+4Eh] [rbp-3Bh]
  int v23; // [rsp+50h] [rbp-39h]
  _BYTE v24[32]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v25[24]; // [rsp+80h] [rbp-9h] BYREF
  int v26; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( a2 )
  {
    FavoritesTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v24, "CCommonPlaceFolder::_DeleteQueryResults");
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v7 = SHCreateFileOperation(0LL, 0x100614u, v6, &v18);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 509LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v7);
LABEL_11:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
      return v8;
    }
    v10 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        *(_QWORD *)v17 = 0LL;
        v11 = *(__int64 (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)a1 + 56LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
        v12 = v11(a1, a3, v10, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v17);
        v8 = v12;
        if ( v12 < 0 )
          break;
        v19 = 0LL;
        v13 = *(_QWORD *)v17;
        v14 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(**(_QWORD **)v17 + 72LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        v15 = v14(v13, &unk_1807785A0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v19);
        v8 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x205,
            (int)"shell\\shell32\\placesfldr.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          goto LABEL_14;
        }
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v18 + 144LL))(v18, v19, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
        if ( ++v10 >= a2 )
          goto LABEL_8;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
      goto LABEL_11;
    }
LABEL_8:
    v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v18 + 168LL))(v18);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 523LL;
      goto LABEL_10;
    }
    dwItem1_6 = 0;
    v23 = 0;
    dwItem1 = 10;
    dwItem1_2 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    if ( v26 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  }
  return 0LL;
}
