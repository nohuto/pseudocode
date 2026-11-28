/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x18005F280
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005E724 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        char *a2,
        const WCHAR *a3,
        struct Windows::Internal::String *a4)
{
  WCHAR *v5; // r13
  HSTRING v6; // rbx
  int ActivationFactory; // eax
  int v8; // r15d
  unsigned __int64 v9; // r12
  __int64 v10; // rdx
  wchar_t *v11; // rax
  signed __int64 v12; // rdi
  wchar_t v13; // cx
  wchar_t *v14; // rax
  __int64 v15; // rdx
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  LONG PackagesByPackageFamily; // eax
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rsi
  HRESULT v21; // r14d
  WCHAR *v22; // rax
  unsigned __int64 v23; // rdx
  WCHAR *v24; // rcx
  __int64 v25; // r8
  char *v26; // r9
  WCHAR v27; // ax
  __int64 v28; // rsi
  bool v29; // cf
  unsigned __int64 v30; // rax
  int v31; // eax
  HRESULT v32; // edi
  int v33; // eax
  int v34; // eax
  int v35; // eax
  const WCHAR *v36; // rdi
  const WCHAR *StringRawBuffer; // rax
  HRESULT v38; // eax
  HSTRING v39; // rcx
  int v40; // r15d
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  UINT32 bufferLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 count; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v48; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::String *v53; // [rsp+78h] [rbp-88h]
  WCHAR *v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-70h]
  PWSTR packageFullNames; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v58; // [rsp+A0h] [rbp-60h]
  PCWSTR pszMore; // [rsp+A8h] [rbp-58h]
  HSTRING string; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t Str[136]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR buffer[128]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[520]; // [rsp+370h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7C8h] [rbp+6C8h]

  v53 = a4;
  pszMore = a3;
  v52 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v5 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v6 = 0LL;
  v58 = 0LL;
  v48 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v52);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FD,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_74;
  }
  v9 = -1LL;
  v55 = -1LL;
  v56 = -1LL;
  v5 = 0LL;
  packageFullNames = 0LL;
  bufferLength[0] = 128;
  count = 1;
  packageFamilyName[0] = 0;
  v10 = 130LL;
  v11 = Str;
  v12 = a2 - (char *)Str;
  while ( v10 != -2147483516 )
  {
    v13 = *(wchar_t *)((char *)v11 + v12);
    if ( !v13 )
      break;
    *v11++ = v13;
    if ( !--v10 )
      goto LABEL_100;
  }
  *v11 = 0;
  v14 = wcsrchr(Str, 0x21u);
  if ( Str[0] == 33 || !v14 || !v14[1] )
  {
LABEL_100:
    v8 = -2147024809;
    goto LABEL_74;
  }
  *v14 = 0;
  v15 = 65LL;
  v16 = packageFamilyName;
  v8 = 0;
  while ( v15 != -2147483581 )
  {
    v17 = v16[72];
    if ( !v17 )
      break;
    *v16++ = v17;
    if ( !--v15 )
    {
      --v16;
      v8 = -2147024774;
      break;
    }
  }
  *v16 = 0;
  if ( v8 < 0 )
    goto LABEL_74;
  PackagesByPackageFamily = FindPackagesByPackageFamily(
                              packageFamilyName,
                              0x10u,
                              &count,
                              &packageFullNames,
                              bufferLength,
                              buffer,
                              0LL);
  v8 = PackagesByPackageFamily;
  if ( PackagesByPackageFamily > 0 )
    v8 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
  if ( v8 < 0 )
    goto LABEL_74;
  if ( count != 1 )
  {
    v8 = -2147221165;
LABEL_74:
    v32 = v8;
    goto LABEL_75;
  }
  v19 = -1LL;
  do
    ++v19;
  while ( buffer[v19] );
  v5 = 0LL;
  v54 = 0LL;
  v20 = v19 + 1;
  v21 = -2147024362;
  if ( v19 + 1 < v19 || (v54 = 0LL, !is_mul_ok(v20, 2uLL)) )
  {
    v8 = -2147024362;
    goto LABEL_35;
  }
  v22 = (WCHAR *)CoTaskMemAlloc(2 * v20);
  v5 = v22;
  v54 = v22;
  if ( !v22 )
  {
    v8 = -2147024882;
    goto LABEL_35;
  }
  v8 = 0;
  if ( v20 > 0x7FFFFFFF )
  {
LABEL_83:
    *v22 = 0;
    goto LABEL_35;
  }
  if ( v19 >= 0x7FFFFFFF )
  {
    if ( v19 == -1LL )
      goto LABEL_35;
    goto LABEL_83;
  }
  v23 = v19 + 1;
  v24 = v22;
  v25 = 0LL;
  v26 = (char *)((char *)buffer - (char *)v22);
  while ( v23 != 1 )
  {
    v27 = *(WCHAR *)((char *)v24 + (_QWORD)v26);
    if ( !v27 )
    {
      if ( !v23 )
      {
        *(v24 - 1) = 0;
        goto LABEL_35;
      }
      break;
    }
    *v24++ = v27;
    --v23;
    ++v25;
  }
  *v24 = 0;
  v29 = v20 == v25;
  v28 = v20 - v25;
  if ( !v29 && v28 != 1 && (unsigned __int64)(2 * v28) > 2 )
    memset_0(&v5[v25 + 1], 0, 2 * v28 - 2);
LABEL_35:
  if ( v8 < 0 )
    goto LABEL_74;
  if ( !v5 )
  {
    v8 = -2147467261;
LABEL_99:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x402,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_74;
  }
  *(_QWORD *)bufferLength = 0LL;
  v30 = -1LL;
  do
    ++v30;
  while ( v5[v30] );
  if ( v30 > 0xFFFFFFFF )
  {
    v8 = -2147024362;
  }
  else
  {
    v8 = WindowsCreateString(v5, v30, (HSTRING *)bufferLength);
    if ( v8 >= 0 )
    {
      v6 = *(HSTRING *)bufferLength;
      v58 = *(HSTRING *)bufferLength;
      WindowsDeleteString(0LL);
    }
  }
  if ( v8 < 0 )
    goto LABEL_99;
  v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v52 + 416LL))(v52, 0LL, v6, &v51);
  v32 = v31;
  v8 = -2147023728;
  if ( v31 == -2147023728 )
    goto LABEL_74;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x406,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v31);
    goto LABEL_75;
  }
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackageLocation", 0x30u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v33 = RoGetActivationFactory(string, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v50);
  v32 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x408,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v33);
    goto LABEL_75;
  }
  v34 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v50 + 96LL))(v50, v51, &v49);
  v32 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40A,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_75;
  }
  v35 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v49 + 128LL))(v49, &v48);
  v32 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40C,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v35);
    goto LABEL_75;
  }
  v36 = pszMore;
  StringRawBuffer = WindowsGetStringRawBuffer(v48, 0LL);
  if ( v36 )
  {
    v38 = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, v36);
    v32 = v38;
    if ( v38 >= 0 )
    {
      *(_QWORD *)bufferLength = 0LL;
      do
        ++v9;
      while ( pszPathOut[v9] );
      if ( v9 <= 0xFFFFFFFF )
      {
        v21 = WindowsCreateString(pszPathOut, v9, (HSTRING *)bufferLength);
        if ( v21 >= 0 )
        {
          v39 = *(HSTRING *)v53;
          *(_QWORD *)v53 = *(_QWORD *)bufferLength;
          WindowsDeleteString(v39);
LABEL_57:
          v40 = 0;
          goto LABEL_58;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x412,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_76;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x410,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v38);
LABEL_75:
    v21 = v32;
LABEL_76:
    v40 = v21;
    goto LABEL_58;
  }
  if ( StringRawBuffer )
  {
    v40 = Windows::Internal::String::_InitializeHelper(v53, (const unsigned __int16 *)StringRawBuffer);
    if ( v40 >= 0 )
      goto LABEL_57;
  }
  else
  {
    v40 = -2147467261;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x416,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v40);
LABEL_58:
  if ( v48 )
    WindowsDeleteString(v48);
  if ( v6 )
    WindowsDeleteString(v6);
  if ( v5 )
    CoTaskMemFree(v5);
  v41 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v42 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  return (unsigned int)v40;
}
