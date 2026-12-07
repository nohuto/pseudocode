/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z
 * Callees:
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        CallerIdentity *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  int PackageFullNameFromAppId; // esi
  HSTRING v8; // rdi
  const unsigned __int16 *v9; // rdx
  struct _GUID *v10; // r9
  unsigned int *v11; // r10
  bool v12; // r15
  __int64 *v13; // rax
  int v14; // eax
  unsigned __int16 **v15; // r8
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, HSTRING, __int64 *); // rsi
  int ActivationFactory; // eax
  unsigned int v19; // ebx
  HSTRING v20; // rbx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, HSTRING, __int64 *); // rsi
  unsigned int v23; // r14d
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, HSTRING, _QWORD, int *); // rsi
  int v26; // eax
  bool v27; // zf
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
  unsigned __int8 v45; // [rsp+30h] [rbp-B1h] BYREF
  bool v46[7]; // [rsp+31h] [rbp-B0h] BYREF
  int v47[2]; // [rsp+38h] [rbp-A9h] BYREF
  HSTRING v48; // [rsp+40h] [rbp-A1h] BYREF
  unsigned int v49; // [rsp+48h] [rbp-99h] BYREF
  __int64 v50; // [rsp+50h] [rbp-91h] BYREF
  __int64 v51; // [rsp+58h] [rbp-89h] BYREF
  __int64 v52; // [rsp+60h] [rbp-81h] BYREF
  int v53[2]; // [rsp+68h] [rbp-79h] BYREF
  HSTRING v54; // [rsp+70h] [rbp-71h] BYREF
  __int64 v55; // [rsp+78h] [rbp-69h] BYREF
  struct _GUID *v56[2]; // [rsp+80h] [rbp-61h] BYREF
  unsigned __int16 *v57; // [rsp+90h] [rbp-51h] BYREF
  __int64 v58; // [rsp+98h] [rbp-49h]
  __int64 v59; // [rsp+A0h] [rbp-41h]
  bool *v60; // [rsp+A8h] [rbp-39h]
  unsigned int *v61[2]; // [rsp+B0h] [rbp-31h] BYREF
  HSTRING string; // [rsp+C0h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  v56[0] = a4;
  v60 = a3;
  v61[0] = a5;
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
  if ( IsCheckStateRepositoryMocked(v46, &v45) )
  {
    v12 = v46[0];
    goto LABEL_22;
  }
  v12 = 0;
  v45 = 0;
  v13 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[41])v9);
  v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          *v13,
          &v55);
  PackageFullNameFromAppId = v14;
  if ( v14 < 0 )
  {
    v29 = (unsigned int)v14;
    v30 = 1288LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v29);
    goto LABEL_25;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
  v58 = -1LL;
  v59 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)&v57, v15);
  if ( PackageFullNameFromAppId < 0 )
  {
LABEL_25:
    v19 = PackageFullNameFromAppId;
    goto LABEL_26;
  }
  if ( !v57 )
  {
    PackageFullNameFromAppId = -2147467261;
    goto LABEL_57;
  }
  PackageFullNameFromAppId = Windows::Internal::String::_InitializeHelper(&v54, v57);
  if ( PackageFullNameFromAppId < 0 )
  {
    v8 = v54;
LABEL_57:
    v29 = (unsigned int)PackageFullNameFromAppId;
    v30 = 1292LL;
    goto LABEL_58;
  }
  v16 = v55;
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v55 + 416LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v52);
  v8 = v54;
  ActivationFactory = v17(v16, 0LL, v54, &v52);
  v19 = ActivationFactory;
  PackageFullNameFromAppId = -2147023728;
  if ( ActivationFactory == -2147023728 )
  {
    goto LABEL_25;
  }
  if ( ActivationFactory < 0 )
  {
    v31 = 1295LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_26;
  }
  v20 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v51);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v20,
                        (__int64)&GUID_93b105c2_0759_4c56_b8da_6e8f72ac464e,
                        (__int64)&v51);
  v19 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v31 = 1298LL;
    goto LABEL_34;
  }
  v21 = v51;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v51 + 360LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v50);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  ActivationFactory = v22(v21, v52, string, &v50);
  v19 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v31 = 1300LL;
    goto LABEL_34;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v50 + 56LL))(v50, &v49);
  v19 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v31 = 1301LL;
    goto LABEL_34;
  }
  v23 = 0;
  if ( !v49 )
  {
LABEL_14:
    *(_QWORD *)v53 = 0LL;
    v24 = v51;
    v25 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v51 + 728LL);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v53);
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v26 = v25(v24, v52, string, 0LL, v53);
    PackageFullNameFromAppId = 0;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1329LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v26);
    }
    if ( *(_QWORD *)v53 )
    {
      v37 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v53 + 272LL))(*(_QWORD *)v53, &v45);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1333LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v37);
      }
    }
    if ( v12 )
    {
      *v60 = v45 == 0;
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v53);
    v10 = v56[0];
    v11 = v61[0];
LABEL_22:
    if ( v12 )
    {
      v27 = v45 == 0;
    }
    else
    {
      v27 = v45 == 0;
      if ( !v45 )
      {
        *(_OWORD *)v61 = xmmword_180834B18;
        if ( (*(int (__fastcall **)(_QWORD, CallerIdentity *, unsigned int **, struct _GUID *))(**((_QWORD **)this + 2)
                                                                                              + 40LL))(
               *((_QWORD *)this + 2),
               a2,
               v61,
               v10) >= 0 )
        {
          LODWORD(v48) = 0;
          v47[0] = 4;
          v38 = (__int64 *)*((_QWORD *)this + 2);
          v39 = *v38;
          *(_OWORD *)v56 = *(_OWORD *)v61;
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
              *(_OWORD *)v56 = *(_OWORD *)v61;
              v42 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID **))(v41 + 8))(v40, v56);
              v43 = v42;
              if ( v42 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1369LL,
                  (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                  (const char *)(unsigned int)v42);
                GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v43);
              }
            }
          }
        }
        goto LABEL_25;
      }
    }
    updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, (const unsigned __int16 *)a2, !v27, v10, v11);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1351LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    }
    goto LABEL_25;
  }
  while ( 1 )
  {
    *(_QWORD *)v47 = 0LL;
    v48 = 0LL;
    v46[0] = 1;
    v32 = v50;
    v33 = *(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v50 + 48LL);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v47);
    v34 = v33(v32, v23, v47);
    v19 = v34;
    if ( v34 < 0 )
    {
      break;
    }
    v34 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**(_QWORD **)v47 + 176LL))(*(_QWORD *)v47, v46);
    v19 = v34;
    if ( v34 < 0 )
    {
      v36 = 1312LL;
      goto LABEL_50;
    }
    if ( !v46[0] )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v47 + 192LL))(*(_QWORD *)v47, &v48);
      v19 = v34;
      if ( v34 < 0 )
      {
        v36 = 1316LL;
        goto LABEL_50;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v48, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v12 = 1;
        if ( v48 )
        {
          WindowsDeleteString(v48);
        }
        Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v47);
        goto LABEL_14;
      }
    }
    if ( v48 )
    {
      WindowsDeleteString(v48);
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v47);
    if ( ++v23 >= v49 )
    {
      goto LABEL_14;
    }
  }
  v36 = 1310LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v36,
    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v34);
  if ( v48 )
  {
    WindowsDeleteString(v48);
  }
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v47);
LABEL_26:
  if ( v8 )
  {
    WindowsDeleteString(v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v52);
  return v19;
}
