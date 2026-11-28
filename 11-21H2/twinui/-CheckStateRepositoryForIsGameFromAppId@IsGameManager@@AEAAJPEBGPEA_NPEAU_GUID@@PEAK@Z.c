/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18006431C
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180062230 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180062CFC (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800646D0 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180064714 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x180064754 (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180064934 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180182040 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x1801825A4 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        CallerIdentity *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  CallerIdentity *v5; // rbx
  int PackageFullNameFromAppId; // esi
  HSTRING v8; // rdi
  const unsigned __int16 *v9; // rdx
  unsigned int *v10; // r8
  struct _GUID *v11; // r9
  bool v12; // r14
  bool v13; // r12
  _QWORD *v14; // rax
  int v15; // eax
  unsigned __int16 **v16; // r8
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, HSTRING, __int64 *); // rsi
  int ActivationFactory; // eax
  unsigned int v20; // ebx
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, HSTRING, __int64 *); // rsi
  unsigned int v24; // r15d
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, HSTRING, _QWORD, int *); // rsi
  int v27; // eax
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, _QWORD, int *); // rsi
  int v34; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v36; // rdx
  int v37; // eax
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 *v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  int v43; // ebx
  int updated; // eax
  unsigned __int8 v45; // [rsp+30h] [rbp-D0h] BYREF
  bool v46[7]; // [rsp+31h] [rbp-CFh] BYREF
  int v47[2]; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v48; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v49; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A0h] BYREF
  int v53[2]; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID *v56[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v57; // [rsp+90h] [rbp-70h] BYREF
  __int64 v58; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h]
  bool *v60; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v61; // [rsp+B0h] [rbp-50h]
  unsigned int *v62[2]; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v56[0] = a4;
  v60 = a3;
  v5 = a2;
  v61 = (unsigned __int16 *)a2;
  v62[0] = a5;
  PackageFullNameFromAppId = 0;
  v52 = 0LL;
  v55 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v8 = 0LL;
  v54 = 0LL;
  v46[0] = 0;
  v45 = 0;
  *a3 = 0;
  v12 = 1;
  if ( IsCheckStateRepositoryMocked(v46, &v45) )
  {
    v13 = v46[0];
    goto LABEL_22;
  }
  v13 = 0;
  v45 = 0;
  v14 = (_QWORD *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[41])v9);
  v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          *v14,
          &v55);
  PackageFullNameFromAppId = v15;
  if ( v15 < 0 )
  {
    v29 = (unsigned int)v15;
    v30 = 1220LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v29);
    goto LABEL_25;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v57);
  v58 = -1LL;
  v59 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v5, (const unsigned __int16 *)&v57, v16);
  if ( PackageFullNameFromAppId < 0 )
  {
LABEL_25:
    v20 = PackageFullNameFromAppId;
    goto LABEL_26;
  }
  if ( !v57 )
  {
    PackageFullNameFromAppId = -2147467261;
    goto LABEL_57;
  }
  PackageFullNameFromAppId = Windows::Internal::String::_InitializeHelper(&v54, (const WCHAR *)v57);
  if ( PackageFullNameFromAppId < 0 )
  {
    v8 = v54;
LABEL_57:
    v29 = (unsigned int)PackageFullNameFromAppId;
    v30 = 1224LL;
    goto LABEL_58;
  }
  v17 = v55;
  v18 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v55 + 416LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v52);
  v8 = v54;
  ActivationFactory = v18(v17, 0LL, v54, &v52);
  v20 = ActivationFactory;
  PackageFullNameFromAppId = -2147023728;
  if ( ActivationFactory == -2147023728 )
    goto LABEL_25;
  if ( ActivationFactory < 0 )
  {
    v31 = 1227LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_26;
  }
  v21 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v51);
  ActivationFactory = RoGetActivationFactory(v21, &GUID_93b105c2_0759_4c56_b8da_6e8f72ac464e, &v51);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v31 = 1230LL;
    goto LABEL_34;
  }
  v22 = v51;
  v23 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v51 + 384LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v50);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = v23(v22, v52, string, &v50);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v31 = 1232LL;
    goto LABEL_34;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v50 + 56LL))(v50, &v49);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v31 = 1233LL;
    goto LABEL_34;
  }
  v24 = 0;
  if ( !v49 )
  {
LABEL_14:
    *(_QWORD *)v53 = 0LL;
    v25 = v51;
    v26 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v51 + 296LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v53);
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v27 = v26(v25, v52, string, 0LL, v53);
    PackageFullNameFromAppId = 0;
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4ED,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v27);
    if ( *(_QWORD *)v53 )
    {
      v37 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v53 + 272LL))(*(_QWORD *)v53, &v45);
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F1,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v37);
    }
    if ( v13 )
      *v60 = v45 == 0;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v53);
    v5 = (CallerIdentity *)v61;
    v11 = v56[0];
    v10 = v62[0];
LABEL_22:
    if ( v13 )
    {
      if ( !v45 )
        v12 = 0;
    }
    else if ( !v45 )
    {
      *(_OWORD *)v62 = xmmword_1804A14B0;
      if ( (*(int (__fastcall **)(_QWORD, CallerIdentity *, unsigned int **, struct _GUID *))(**((_QWORD **)this + 2)
                                                                                            + 40LL))(
             *((_QWORD *)this + 2),
             v5,
             v62,
             v11) >= 0 )
      {
        LODWORD(v48) = 0;
        v47[0] = 4;
        v38 = (__int64 *)*((_QWORD *)this + 2);
        v39 = *v38;
        *(_OWORD *)v56 = *(_OWORD *)v62;
        if ( (*(int (__fastcall **)(__int64 *, struct _GUID **, __int64, HSTRING *, int *))(v39 + 64))(
               v38,
               v56,
               11LL,
               &v48,
               v47) >= 0 )
        {
          if ( (_DWORD)v48 )
          {
            v40 = (__int64 *)*((_QWORD *)this + 2);
            v41 = *v40;
            *(_OWORD *)v56 = *(_OWORD *)v62;
            v42 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID **))(v41 + 8))(v40, v56);
            v43 = v42;
            if ( v42 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x515,
                (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)v42);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v43);
            }
          }
        }
      }
      goto LABEL_25;
    }
    updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, (const unsigned __int16 *)v5, v12, v11, v10);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x503,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    goto LABEL_25;
  }
  while ( 1 )
  {
    *(_QWORD *)v47 = 0LL;
    v48 = 0LL;
    v46[0] = 1;
    v32 = v50;
    v33 = *(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v50 + 48LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v47);
    v34 = v33(v32, v24, v47);
    v20 = v34;
    if ( v34 < 0 )
      break;
    v34 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**(_QWORD **)v47 + 176LL))(*(_QWORD *)v47, v46);
    v20 = v34;
    if ( v34 < 0 )
    {
      v36 = 1244LL;
      goto LABEL_50;
    }
    if ( !v46[0] )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v47 + 192LL))(*(_QWORD *)v47, &v48);
      v20 = v34;
      if ( v34 < 0 )
      {
        v36 = 1248LL;
        goto LABEL_50;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v48, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v13 = 1;
        if ( v48 )
          WindowsDeleteString(v48);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v47);
        goto LABEL_14;
      }
    }
    if ( v48 )
      WindowsDeleteString(v48);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v47);
    if ( ++v24 >= v49 )
      goto LABEL_14;
  }
  v36 = 1242LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v34);
  if ( v48 )
    WindowsDeleteString(v48);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v47);
LABEL_26:
  if ( v8 )
    WindowsDeleteString(v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v57);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v52);
  return v20;
}
