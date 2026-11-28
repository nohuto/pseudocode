/*
 * XREFs of _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x1803E8ADC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___::Run @ 0x1803EA420 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18025DDE0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x180321ACC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x180370484 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x180385A94 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x1803EA784 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1803EAE74 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1803EB254 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1803EB6F4 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1cadacd0c1a3152fd96be4757a642f32_::operator()(AgileGitPtr *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int CountOnBackgroundThread; // eax
  __int64 v5; // rcx
  IUnknown *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // r9d
  bool v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct IItemCollection *v14; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  v2 = AgileGitPtr::CopyLocal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v14);
    CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)punk, &v14);
    v3 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v14, &v17, &v16);
      v3 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread >= 0 )
      {
        if ( v16 )
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v14, v16, v17);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v6 = punk;
            if ( FavoritesTelemetry::IsEnabled(v5) )
            {
              v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
                     v7,
                     (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              v9 = v16;
              v10 = 0;
LABEL_13:
              FavoritesTelemetry::Shell_Favorites_RibbonVerb_((FavoritesTelemetry *)v8, v6, v10, v9);
              goto LABEL_14;
            }
            goto LABEL_14;
          }
        }
        else
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v6 = punk;
            if ( FavoritesTelemetry::IsEnabled(v11) )
            {
              v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
                     v12,
                     (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              v9 = 0;
              v10 = 1;
              goto LABEL_13;
            }
LABEL_14:
            Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v14);
            v3 = 0;
            goto LABEL_15;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (int)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v14);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D1,
    (int)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v2);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return v3;
}
