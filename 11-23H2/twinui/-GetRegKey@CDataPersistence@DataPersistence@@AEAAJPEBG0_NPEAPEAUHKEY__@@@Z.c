/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003DA30
 * Callers:
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180006F60 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18000FB80 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x18000FCC0 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--operator().c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180010200 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator() @ 0x18003C780 (_lambda_392a94bd42ec3cfe36b07c493ae2847e_--operator().c)
 *     _lambda_19135c9399c56375f44579f1d5609cec_::operator() @ 0x1802034F4 (_lambda_19135c9399c56375f44579f1d5609cec_--operator().c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x180203CD8 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180203EE0 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x180204230 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73c_ea_180204230.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18000FE10 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003CFFC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?close@?$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1?RegCloseKey@@YAJ0@ZPEAU1@@details@wil@@SAXPEAUHKEY__@@@Z @ 0x1800A5C54 (-close@-$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1-RegCloseKey@@YAJ0@ZPEAU1@@details@wil@@SAXP.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1?RegCloseKey@@YAJ0@ZPEAU1@@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180163798 (-close_reset@-$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1-RegCloseKey@@YAJ0@ZPEAU1@@details@wil.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3,
        char a4,
        PHKEY a5)
{
  char *v7; // rdi
  __int64 v8; // rdx
  wchar_t *v9; // rax
  wchar_t v10; // cx
  wchar_t *v11; // rax
  wchar_t *v12; // r10
  __int64 v13; // rdx
  __int64 v14; // r8
  _WORD *v15; // rcx
  __int16 v16; // ax
  _BYTE *v17; // rcx
  signed __int64 v18; // r10
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  char *v21; // rax
  _WORD *v22; // rcx
  __int64 v23; // rdx
  char *v24; // r8
  unsigned __int64 v25; // r9
  __int16 v26; // ax
  __int64 v27; // r9
  bool v28; // cf
  __int64 v29; // rax
  const char *v30; // r9
  __int64 v31; // rbx
  __int64 v32; // r14
  WCHAR *v33; // rsi
  const char *v34; // r9
  LSTATUS v35; // eax
  LSTATUS v36; // eax
  bool v37; // sf
  LSTATUS v38; // eax
  bool v39; // sf
  char v40; // r14
  HKEY v41; // rax
  unsigned __int32 v43; // eax
  unsigned __int32 v44; // eax
  int LastError; // r14d
  unsigned int v46; // ebx
  signed int Error; // eax
  unsigned int v48; // esi
  LSTATUS v49; // eax
  bool v50; // sf
  unsigned __int32 v51; // eax
  HKEY v52; // rax
  LSTATUS v53; // eax
  bool v54; // sf
  unsigned __int32 Key; // eax
  int phkResult; // [rsp+20h] [rbp-E0h]
  int phkResulta; // [rsp+20h] [rbp-E0h]
  HKEY v59; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v60; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v61; // [rsp+68h] [rbp-98h] BYREF
  HKEY v62; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v64[4]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v65[72]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t Str[136]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v67[144]; // [rsp+230h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  *a5 = 0LL;
  v7 = 0LL;
  v65[0] = 0;
  v8 = 130LL;
  v9 = Str;
  while ( v8 != -2147483516 )
  {
    v10 = *(wchar_t *)((char *)v9 + a2 - (char *)Str);
    if ( !v10 )
      break;
    *v9++ = v10;
    if ( !--v8 )
      goto LABEL_118;
  }
  *v9 = 0;
  v11 = wcsrchr(Str, 0x21u);
  v12 = v11;
  if ( Str[0] == 33 || !v11 || !v11[1] )
  {
LABEL_118:
    LastError = -2147024809;
    goto LABEL_119;
  }
  *v11 = 0;
  v13 = 65LL;
  v14 = 65LL;
  v15 = v65;
  while ( v14 != -2147483581 )
  {
    v16 = v15[72];
    if ( !v16 )
      break;
    *v15++ = v16;
    if ( !--v14 )
    {
      LastError = -2147024774;
      goto LABEL_119;
    }
  }
  *v15 = 0;
  v17 = v67;
  LastError = 0;
  v18 = (char *)v12 - v67;
  while ( v13 != -2147483581 && *(_WORD *)&v17[v18 + 2] )
  {
    v17 += 2;
    if ( !--v13 )
    {
      LastError = -2147024774;
      break;
    }
  }
  if ( LastError < 0 )
    goto LABEL_119;
  v19 = -1LL;
  do
    ++v19;
  while ( v65[v19] );
  LastError = 0;
  v20 = v19 + 1;
  if ( v19 + 1 >= v19 && is_mul_ok(v20, 2uLL) )
  {
    v21 = (char *)CoTaskMemAlloc(2 * v20);
    v7 = v21;
    v22 = v21;
    if ( v21 )
    {
      if ( v20 > 0x7FFFFFFF )
      {
        *(_WORD *)v21 = 0;
      }
      else if ( v19 >= 0x7FFFFFFF )
      {
        if ( v19 != -1LL )
          *(_WORD *)v21 = 0;
      }
      else
      {
        v23 = 0LL;
        v24 = (char *)((char *)v65 - v21);
        v25 = v19 + 1;
        while ( v20 != 1 )
        {
          v26 = *(_WORD *)((char *)v22 + (_QWORD)v24);
          if ( !v26 )
          {
            if ( !v20 )
            {
              *(v22 - 1) = 0;
              goto LABEL_33;
            }
            break;
          }
          *v22++ = v26;
          --v20;
          ++v23;
        }
        *v22 = 0;
        v28 = v25 == v23;
        v27 = v25 - v23;
        if ( !v28 && v27 != 1 && (unsigned __int64)(2 * v27) > 2 )
          memset_0(&v7[2 * v23 + 2], 0, 2 * v27 - 2);
      }
    }
    else
    {
      LastError = -2147024882;
    }
  }
  else
  {
    LastError = -2147024362;
  }
LABEL_33:
  if ( LastError < 0 )
  {
LABEL_119:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)LastError,
      phkResult);
    if ( !v7 )
      return (unsigned int)LastError;
LABEL_120:
    CoTaskMemFree(v7);
    return (unsigned int)LastError;
  }
  v29 = OpenStateExplicit(-4LL, v7);
  v31 = v29;
  if ( v29 )
  {
    v64[0] = 0;
    if ( (unsigned int)GetSystemAppDataKey(v29, 0LL, 0LL, v64) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (const char *)0x8000FFFFLL,
        phkResult);
      CloseState(v31);
      if ( v7 )
        CoTaskMemFree(v7);
      return 2147549183LL;
    }
    else
    {
      if ( GetLastError() != 122 )
      {
        Error = ResultFromKnownLastError();
        v48 = Error;
        if ( Error < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            (const char *)(unsigned int)Error,
            phkResult);
          CloseState(v31);
          if ( v7 )
            CoTaskMemFree(v7);
          return v48;
        }
      }
      v32 = v64[0];
      v33 = (WCHAR *)CoTaskMemAlloc(v32 * 2 + 2);
      if ( v33 )
      {
        *v33 = 0;
        v33[v32] = 0;
        hKey = 0LL;
        if ( !(unsigned int)GetSystemAppDataKey(v31, &hKey, v33, v64) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xF0,
                        (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                        v34);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          goto LABEL_92;
        }
        v62 = 0LL;
        v35 = RegOpenKeyExW(hKey, v33, 0, 0xF003Fu, &v62);
        LastError = v35;
        if ( v35 > 0 )
          LastError = (unsigned __int16)v35 | 0x80070000;
        if ( LastError >= 0 )
        {
          v60 = 0LL;
          v36 = RegOpenKeyExW(v62, L"ApplicationFrame", 0, 0xF003Fu, &v60);
          v37 = v36 < 0;
          if ( v36 > 0 )
            v37 = 1;
          if ( v37 )
          {
            if ( v60 )
              wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close_reset(v60);
            v60 = 0LL;
            v43 = RegCreateKeyExW(v62, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v60, 0LL);
            if ( v43 )
            {
              LastError = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0x100,
                            (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                            (const char *)v43);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
              goto LABEL_92;
            }
          }
          v59 = 0LL;
          v38 = RegOpenKeyExW(v60, (LPCWSTR)a2, 0, 0xF003Fu, &v59);
          v39 = v38 < 0;
          if ( v38 > 0 )
            v39 = 1;
          if ( v39 )
          {
            if ( v59 )
              wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close_reset(v59);
            v59 = 0LL;
            v44 = RegCreateKeyExW(v60, (LPCWSTR)a2, 0, 0LL, 0, 0xF003Fu, 0LL, &v59, 0LL);
            if ( v44 )
            {
              LastError = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0x106,
                            (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                            (const char *)v44);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v59);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
              goto LABEL_92;
            }
          }
          if ( a3 && *a3 )
          {
            v40 = a4;
          }
          else
          {
            v40 = a4;
            if ( !a4 )
            {
              v41 = v59;
              v59 = 0LL;
              *a5 = v41;
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v59);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
              goto LABEL_51;
            }
          }
          v61 = 0LL;
          v49 = RegOpenKeyExW(v59, L"ApplicationWindows", 0, 0xF003Fu, &v61);
          v50 = v49 < 0;
          if ( v49 > 0 )
            v50 = 1;
          if ( v50 )
          {
            if ( v61 )
              wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close_reset(v61);
            v61 = 0LL;
            v51 = RegCreateKeyExW(v59, L"ApplicationWindows", 0, 0LL, 0, 0xF003Fu, 0LL, &v61, 0LL);
            if ( v51 )
            {
              LastError = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0x114,
                            (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                            (const char *)v51);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v61);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v59);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_92:
              CoTaskMemFree(v33);
              CloseState(v31);
              if ( !v7 )
                return (unsigned int)LastError;
              goto LABEL_120;
            }
          }
          if ( !v40 )
          {
            v53 = RegOpenKeyExW(v61, a3, 0, 0xF003Fu, a5);
            v54 = v53 < 0;
            if ( v53 > 0 )
              v54 = 1;
            if ( v54 )
            {
              Key = RegCreateKeyExW(v61, a3, 0, 0LL, 0, 0xF003Fu, 0LL, a5, 0LL);
              if ( Key )
              {
                LastError = wil::details::in1diag3::Return_Win32(
                              retaddr,
                              (void *)0x11F,
                              (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                              (const char *)Key);
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v61);
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v59);
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
                goto LABEL_92;
              }
            }
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v61);
            if ( v59 )
              wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close();
            if ( v60 )
              wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close();
            if ( v62 )
              wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close();
            if ( hKey )
              wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close();
            CoTaskMemFree(v33);
            CloseState(v31);
            if ( !v7 )
              return 0LL;
LABEL_60:
            CoTaskMemFree(v7);
            return 0LL;
          }
          v52 = v61;
          v61 = 0LL;
          *a5 = v52;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v61);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v59);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_51:
          CoTaskMemFree(v33);
          CloseState(v31);
          if ( !v7 )
            return 0LL;
          goto LABEL_60;
        }
        if ( LastError != -2147024894 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFB,
            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            (const char *)(unsigned int)LastError,
            phkResulta);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          goto LABEL_92;
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v62);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        CoTaskMemFree(v33);
        CloseState(v31);
        if ( v7 )
          CoTaskMemFree(v7);
        return 2147942402LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEC,
          (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)0x8007000ELL,
          phkResult);
        CloseState(v31);
        if ( v7 )
          CoTaskMemFree(v7);
        return 2147942414LL;
      }
    }
  }
  else
  {
    v46 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xE0,
            (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            v30);
    if ( v7 )
      CoTaskMemFree(v7);
    return v46;
  }
}
