/*
 * XREFs of ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommonPlaceFolder::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  unsigned int v7; // esi
  HRESULT v8; // eax
  int CountOnBackgroundThread; // ebx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, GUID *, struct IShellItem **); // rdi
  int v12; // eax
  __int64 v13; // rdx
  struct IShellItem *v15; // [rsp+20h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-31h] BYREF
  struct IItemCollection *v17; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v19[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v20[24]; // [rsp+60h] [rbp+7h] BYREF
  int v21; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 5;
  FavoritesTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v19, "CCommonPlaceFolder::GetState");
  v7 = 0;
  if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 13)) )
  {
    goto LABEL_16;
  }
  if ( !a3 )
  {
    v7 = -2147483638;
LABEL_16:
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
    return v7;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(this[2], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  CountOnBackgroundThread = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      393LL,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v8);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v7 = CountOnBackgroundThread;
    goto LABEL_16;
  }
  v15 = 0LL;
  v10 = ppvOut;
  v11 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 40LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  v12 = v11(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
  CountOnBackgroundThread = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      395LL,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v12);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    goto LABEL_15;
  }
  if ( _AllowDropItem(v15) )
  {
    *a4 = 0;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v17);
    CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks(v15, &v17);
    if ( CountOnBackgroundThread < 0 )
    {
      v13 = 402LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)CountOnBackgroundThread);
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v17);
      goto LABEL_14;
    }
    CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v17, 0LL, &v18);
    if ( CountOnBackgroundThread < 0 )
    {
      v13 = 405LL;
      goto LABEL_13;
    }
    if ( v18 )
    {
      *a4 |= 8u;
    }
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( v21 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  return 0LL;
}
