/*
 * XREFs of ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1803EB6F4
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x1803E8ADC (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803E9AF0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010EBC4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B2D3E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180256360 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E8550 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1803E8A84 (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x1803EA868 (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CCommonPlaceFolder::_QueryLinks(struct IShellItem *a1, struct IItemCollection **a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, GUID *, __int64 *); // rdi
  int v11; // eax
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *); // rdi
  int v14; // eax
  int v15; // eax
  HRESULT Instance; // eax
  int v17; // eax
  HRESULT v18; // eax
  int v19; // eax
  int v20; // eax
  HRESULT v21; // eax
  int v22; // eax
  int v23; // eax
  HRESULT v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  struct tagPROPVARIANT v30; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v31; // [rsp+78h] [rbp-88h] BYREF
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  struct IConditionFactory2 *v35; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v36; // [rsp+A0h] [rbp-60h] BYREF
  void *v37; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v38; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v40; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-28h]
  __int64 v44; // [rsp+E0h] [rbp-20h]
  PROPERTYKEY v45; // [rsp+E8h] [rbp-18h] BYREF
  int v46; // [rsp+FCh] [rbp-4h]
  volatile signed __int32 *v47[40]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v48[264]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  *a2 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v47,
    (__int64)"Shell_Favorites_QueryLinksActivity");
  v47[0] = (volatile signed __int32 *)&FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v47);
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  v43 = -1LL;
  v44 = -1LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))GetDisplayName)(
         a1,
         2147794944LL,
         &v42);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v7 = SHGetKnownFolderItem(&FOLDERID_Links, KF_FLAG_DEFAULT, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v31 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      v8 = CoCreateInstance(
             &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
             0LL,
             1u,
             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
             &v31);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v33 = 0LL;
        v9 = v31;
        v10 = *(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v31 + 24LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
        v11 = v10(v9, &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798, &v33);
        v6 = v11;
        if ( v11 >= 0 )
        {
          v34 = 0LL;
          v12 = v31;
          v13 = *(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v31 + 64LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
          v14 = v13(v12, ppv, 1LL, 1LL, 1, &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v34);
          v6 = v14;
          if ( v14 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v34);
            v6 = v15;
            if ( v15 >= 0 )
            {
              v35 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
              Instance = CoCreateInstance(
                           &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                           0LL,
                           1u,
                           &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                           (LPVOID *)&v35);
              v6 = Instance;
              if ( Instance >= 0 )
              {
                if ( v42 )
                  StringCchCopyW((char *)v48, 260LL, (char *)v42);
                else
                  v48[0] = 0;
                v37 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                v30.vt = 31;
                v30.hVal.QuadPart = (LONGLONG)v48;
                v17 = SHCreateLeafConditionEx(
                        &PKEY_Link_TargetParsingPath,
                        1u,
                        &v30,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        v35,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        &v37);
                v6 = v17;
                if ( v17 >= 0 )
                {
                  v45 = PKEY_ItemNameDisplay;
                  v46 = 1;
                  v36 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                  v18 = CoCreateInstance(
                          &CLSID_SortColumnArray,
                          0LL,
                          1u,
                          &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9,
                          &v36);
                  v6 = v18;
                  if ( v18 >= 0 )
                  {
                    v19 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PROPERTYKEY *, __int64))(*(_QWORD *)v36 + 24LL))(
                            v36,
                            0LL,
                            &v45,
                            1LL);
                    v6 = v19;
                    if ( v19 >= 0 )
                    {
                      v39 = 0LL;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                      v20 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v36)(
                              v36,
                              &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                              &v39);
                      v6 = v20;
                      if ( v20 >= 0 )
                      {
                        v38 = 0LL;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                        v21 = CoCreateInstance(
                                &CLSID_ResultShape,
                                0LL,
                                1u,
                                &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94,
                                &v38);
                        v6 = v21;
                        if ( v21 >= 0 )
                        {
                          v22 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v38 + 24LL))(
                                  v38,
                                  0LL,
                                  0LL,
                                  v39,
                                  &PKEY_Null,
                                  0LL,
                                  0LL);
                          v6 = v22;
                          if ( v22 >= 0 )
                          {
                            v41 = 0LL;
                            v23 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(
                                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v38,
                                    &v41);
                            v6 = v23;
                            if ( v23 >= 0 )
                            {
                              v40 = 0LL;
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                              v24 = CoCreateInstance(
                                      &GUID_7548a939_2776_46cf_8f62_1d1f488dedf0,
                                      0LL,
                                      1u,
                                      &GUID_eaa4a21a_ee4a_4ed9_9a60_d83ca675020e,
                                      &v40);
                              v6 = v24;
                              if ( v24 >= 0 )
                              {
                                v25 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v40 + 32LL))(v40, v33);
                                v6 = v25;
                                if ( v25 >= 0 )
                                {
                                  v26 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v40 + 24LL))(v40, v37);
                                  v6 = v26;
                                  if ( v26 >= 0 )
                                  {
                                    v27 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v40 + 56LL))(v40, v41);
                                    v6 = v27;
                                    if ( v27 >= 0 )
                                    {
                                      v28 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IItemCollection **))(*(_QWORD *)v40 + 72LL))(
                                              v40,
                                              0LL,
                                              0LL,
                                              a2);
                                      v6 = v28;
                                      if ( v28 >= 0 )
                                      {
                                        wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                                          (__int64 *)v47,
                                          0);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                                        Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v41);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                                        v6 = 0;
                                      }
                                      else
                                      {
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          (void *)0x24D,
                                          (int)"shell\\shell32\\placesfldr.cpp",
                                          (const char *)(unsigned int)v28);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                                        Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v41);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                                      }
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)0x24A,
                                        (int)"shell\\shell32\\placesfldr.cpp",
                                        (const char *)(unsigned int)v27);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                                      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v41);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x249,
                                      (int)"shell\\shell32\\placesfldr.cpp",
                                      (const char *)(unsigned int)v26);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                                    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v41);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0x248,
                                    (int)"shell\\shell32\\placesfldr.cpp",
                                    (const char *)(unsigned int)v25);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                                  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v41);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x247,
                                  (int)"shell\\shell32\\placesfldr.cpp",
                                  (const char *)(unsigned int)v24);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                                Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v41);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x243,
                                (int)"shell\\shell32\\placesfldr.cpp",
                                (const char *)(unsigned int)v23);
                              Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v41);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x241,
                              (int)"shell\\shell32\\placesfldr.cpp",
                              (const char *)(unsigned int)v22);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x240,
                            (int)"shell\\shell32\\placesfldr.cpp",
                            (const char *)(unsigned int)v21);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x23E,
                          (int)"shell\\shell32\\placesfldr.cpp",
                          (const char *)(unsigned int)v20);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x23C,
                        (int)"shell\\shell32\\placesfldr.cpp",
                        (const char *)(unsigned int)v19);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x23B,
                      (int)"shell\\shell32\\placesfldr.cpp",
                      (const char *)(unsigned int)v18);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x234,
                    (int)"shell\\shell32\\placesfldr.cpp",
                    (const char *)(unsigned int)v17);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x230,
                  (int)"shell\\shell32\\placesfldr.cpp",
                  (const char *)(unsigned int)Instance);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x22C,
                (int)"shell\\shell32\\placesfldr.cpp",
                (const char *)(unsigned int)v15);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x22B,
              (int)"shell\\shell32\\placesfldr.cpp",
              (const char *)(unsigned int)v14);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x229,
            (int)"shell\\shell32\\placesfldr.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x227,
          (int)"shell\\shell32\\placesfldr.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x223,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21F,
      (int)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  }
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity(v47);
  return v6;
}
