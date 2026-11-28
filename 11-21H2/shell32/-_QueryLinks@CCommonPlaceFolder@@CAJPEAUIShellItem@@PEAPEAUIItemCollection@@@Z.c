/*
 * XREFs of ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1803649A8
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180362010 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180362FC0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011684C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F4FA0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802328D8 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x180361B00 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180361FB8 (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x180363B20 (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=34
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
  __int64 v15; // rdx
  HRESULT Instance; // eax
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  HRESULT v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  HRESULT v24; // eax
  __int64 v25; // rdx
  struct tagPROPVARIANT v27; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v28; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v29; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v32; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h] BYREF
  void *v34; // [rsp+A8h] [rbp-58h] BYREF
  struct IConditionFactory2 *v35; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h] BYREF
  void *ppv; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v39; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  PROPERTYKEY v42; // [rsp+E8h] [rbp-18h] BYREF
  int v43; // [rsp+FCh] [rbp-4h]
  _QWORD v44[40]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v45[264]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  *a2 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v44,
    (__int64)"Shell_Favorites_QueryLinksActivity");
  v44[0] = &FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v44);
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  v40 = -1LL;
  v41 = -1LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))GetDisplayName)(
         a1,
         2147794944LL,
         &v39);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v7 = SHGetKnownFolderItem(&FOLDERID_Links, KF_FLAG_DEFAULT, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x223,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v7);
LABEL_57:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_58;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
    v8 = CoCreateInstance(
           &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
           0LL,
           1u,
           &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
           &v32);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x227,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v8);
LABEL_56:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      goto LABEL_57;
    }
    v31 = 0LL;
    v9 = v32;
    v10 = *(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v32 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v11 = v10(v9, &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798, &v31);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x229,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v11);
LABEL_55:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      goto LABEL_56;
    }
    v36 = 0LL;
    v12 = v32;
    v13 = *(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v32 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    v14 = v13(v12, ppv, 1LL, 1LL, 1, &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v36);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 555LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v14);
LABEL_54:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
      goto LABEL_55;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 24LL))(v31, v36);
    v6 = v14;
    if ( v14 < 0 )
    {
      v15 = 556LL;
      goto LABEL_13;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 (LPVOID *)&v35);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)Instance);
LABEL_53:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      goto LABEL_54;
    }
    if ( v39 )
      StringCchCopyW((char *)v45, 260LL, (char *)v39);
    else
      v45[0] = 0;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    v27.vt = 31;
    v27.hVal.QuadPart = (LONGLONG)v45;
    v17 = SHCreateLeafConditionEx(
            &PKEY_Link_TargetParsingPath,
            1u,
            &v27,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            v35,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            &v34);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x234,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v17);
LABEL_52:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
      goto LABEL_53;
    }
    v42 = PKEY_ItemNameDisplay;
    v43 = 1;
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    v18 = CoCreateInstance(&CLSID_SortColumnArray, 0LL, 1u, &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, &v30);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 571LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v18);
LABEL_51:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      goto LABEL_52;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PROPERTYKEY *, __int64))(*(_QWORD *)v30 + 24LL))(
            v30,
            0LL,
            &v42,
            1LL);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 572LL;
      goto LABEL_25;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    v20 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v30)(
            v30,
            &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
            &v33);
    v6 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23E,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v20);
LABEL_50:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
      goto LABEL_51;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    v21 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v29);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 576LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v21);
LABEL_49:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      goto LABEL_50;
    }
    v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v29 + 24LL))(
            v29,
            0LL,
            0LL,
            v33,
            &PKEY_Null,
            0LL,
            0LL);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 577LL;
      goto LABEL_32;
    }
    v38 = 0LL;
    v23 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v29,
            &v38);
    v6 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (int)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v23);
LABEL_48:
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v38);
      goto LABEL_49;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    v24 = CoCreateInstance(
            &GUID_7548a939_2776_46cf_8f62_1d1f488dedf0,
            0LL,
            1u,
            &GUID_eaa4a21a_ee4a_4ed9_9a60_d83ca675020e,
            &v28);
    v6 = v24;
    if ( v24 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v28 + 32LL))(v28, v31);
      v6 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v28 + 24LL))(v28, v34);
        v6 = v24;
        if ( v24 >= 0 )
        {
          v24 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v28 + 56LL))(v28, v38);
          v6 = v24;
          if ( v24 >= 0 )
          {
            v24 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IItemCollection **))(*(_QWORD *)v28 + 72LL))(
                    v28,
                    0LL,
                    0LL,
                    a2);
            v6 = v24;
            if ( v24 >= 0 )
            {
              wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64)v44,
                0);
              v6 = 0;
              goto LABEL_47;
            }
            v25 = 589LL;
          }
          else
          {
            v25 = 586LL;
          }
        }
        else
        {
          v25 = 585LL;
        }
      }
      else
      {
        v25 = 584LL;
      }
    }
    else
    {
      v25 = 583LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v24);
LABEL_47:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21F,
    (int)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v5);
LABEL_58:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity((FavoritesTelemetry::Shell_Favorites_QueryLinksActivity *)v44);
  return v6;
}
