/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x1800208D0
 * Callers:
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x180002D50 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--operator().c)
 *     _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator() @ 0x1800204A0 (_lambda_392a94bd42ec3cfe36b07c493ae2847e_--operator().c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180020640 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180020740 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180020810 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     _lambda_19135c9399c56375f44579f1d5609cec_::operator() @ 0x1801E6A90 (_lambda_19135c9399c56375f44579f1d5609cec_--operator().c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801E7290 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x1801E7490 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x1801E7840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73c_ea_1801E7840.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180021398 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18008863C (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3,
        char a4,
        PHKEY a5)
{
  __int64 v8; // rdx
  wchar_t *v9; // rax
  signed __int64 v10; // r8
  wchar_t v11; // cx
  wchar_t *v12; // rax
  wchar_t *v13; // r10
  __int64 v14; // r9
  _WORD *v15; // rcx
  __int64 v16; // rdx
  __int16 v17; // ax
  signed __int64 v18; // r10
  _BYTE *v19; // rcx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  char *v22; // rax
  char *v23; // rdi
  unsigned __int64 v24; // rcx
  char *v25; // r8
  _WORD *v26; // rdx
  __int64 v27; // r9
  __int16 v28; // ax
  unsigned __int64 v29; // rsi
  __int64 v30; // rax
  const char *v31; // r9
  HKEY v32; // rbx
  __int64 v33; // rsi
  _WORD *v34; // r14
  const char *v35; // r9
  LSTATUS v36; // eax
  LSTATUS v37; // eax
  bool v38; // sf
  LSTATUS v39; // eax
  bool v40; // sf
  char v41; // si
  unsigned __int32 v43; // eax
  unsigned __int32 v44; // eax
  unsigned int LastError; // esi
  __int64 v46; // rdx
  __int64 v47; // r9
  signed int Error; // eax
  LSTATUS v49; // eax
  bool v50; // sf
  unsigned __int32 Key; // eax
  __int64 v52; // rdx
  LSTATUS v53; // eax
  bool v54; // sf
  unsigned int phkResult; // [rsp+28h] [rbp-E0h]
  unsigned int phkResulta; // [rsp+28h] [rbp-E0h]
  unsigned int phkResultb; // [rsp+28h] [rbp-E0h]
  HKEY v59; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v60; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-98h] BYREF
  HKEY v62; // [rsp+78h] [rbp-90h] BYREF
  HKEY v63; // [rsp+80h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall *v65)(_QWORD); // [rsp+90h] [rbp-78h] BYREF
  _WORD v66[72]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t Str[136]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v68[144]; // [rsp+238h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v66[0] = 0;
  *a5 = 0LL;
  v8 = 130LL;
  v9 = Str;
  v10 = a2 - (char *)Str;
  while ( v8 != -2147483516 )
  {
    v11 = *(wchar_t *)((char *)v9 + v10);
    if ( !v11 )
      break;
    *v9++ = v11;
    if ( !--v8 )
      goto LABEL_103;
  }
  *v9 = 0;
  v12 = wcsrchr(Str, 0x21u);
  v13 = v12;
  if ( Str[0] != 33 && v12 && v12[1] )
  {
    *v12 = 0;
    v14 = 65LL;
    v15 = v66;
    v16 = 65LL;
    while ( v16 != -2147483581 )
    {
      v17 = v15[72];
      if ( !v17 )
        break;
      *v15++ = v17;
      if ( !--v16 )
      {
        LastError = -2147024774;
        goto LABEL_69;
      }
    }
    *v15 = 0;
    v18 = (char *)v13 - v68;
    v19 = v68;
    LastError = 0;
    while ( v14 != -2147483581 && *(_WORD *)&v19[v18 + 2] )
    {
      v19 += 2;
      if ( !--v14 )
      {
        LastError = -2147024774;
        break;
      }
    }
    if ( (LastError & 0x80000000) == 0 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( v66[v20] );
      v21 = v20 + 1;
      if ( v20 + 1 >= v20 && is_mul_ok(v21, 2uLL) )
      {
        v22 = (char *)CoTaskMemAlloc(2 * v21);
        v23 = v22;
        if ( v22 )
        {
          if ( v21 <= 0x7FFFFFFF )
          {
            if ( v20 < 0x7FFFFFFF )
            {
              v24 = v20 + 1;
              v25 = (char *)((char *)v66 - v22);
              v26 = v22;
              v27 = 0LL;
              while ( v24 != 1 )
              {
                v28 = *(_WORD *)((char *)v26 + (_QWORD)v25);
                if ( !v28 )
                {
                  if ( !v24 )
                  {
                    *(v26 - 1) = 0;
                    goto LABEL_33;
                  }
                  break;
                }
                *v26 = v28;
                --v24;
                ++v26;
                ++v27;
              }
              v29 = v21 - v27;
              *v26 = 0;
              if ( v29 > 1 && 2 * v29 > 2 )
                memset_0(&v23[2 * v27 + 2], 0, 2 * v29 - 2);
LABEL_33:
              v30 = OpenStateExplicit(-4LL, v23);
              v32 = (HKEY)v30;
              if ( !v30 )
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0xE0,
                              (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                              v31);
                goto LABEL_67;
              }
              LODWORD(v61) = 0;
              if ( (unsigned int)GetSystemAppDataKey(v30, 0LL, 0LL, &v61) )
              {
                LastError = -2147418113;
                v46 = 228LL;
                v47 = 2147549183LL;
LABEL_79:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v46,
                  (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  (const char *)v47);
LABEL_67:
                if ( !v32 )
                  goto LABEL_61;
                goto LABEL_60;
              }
              if ( GetLastError() != 122 )
              {
                Error = ResultFromKnownLastError();
                LastError = Error;
                if ( Error < 0 )
                {
                  v47 = (unsigned int)Error;
                  v46 = 231LL;
                  goto LABEL_79;
                }
              }
              v33 = (unsigned int)v61;
              v34 = CoTaskMemAlloc(v33 * 2 + 2);
              if ( !v34 )
              {
                LastError = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xEC,
                  (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  (const char *)0x8007000ELL);
LABEL_60:
                v65 = CloseState;
                v59 = v32;
                wistd::invoke<int (*)(void *),void * &>(&v65, &v59);
LABEL_61:
                CoTaskMemFree(v23);
                return LastError;
              }
              *v34 = 0;
              v34[v33] = 0;
              hKey = 0LL;
              if ( !(unsigned int)GetSystemAppDataKey(v32, &hKey, v34, &v61) )
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0xF0,
                              (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                              v35);
LABEL_57:
                if ( hKey )
                  RegCloseKey(hKey);
                CoTaskMemFree(v34);
                goto LABEL_60;
              }
              v63 = 0LL;
              v36 = RegOpenKeyExW(hKey, v34, 0, 0xF003Fu, &v63);
              LastError = v36;
              if ( v36 > 0 )
                LastError = (unsigned __int16)v36 | 0x80070000;
              if ( (LastError & 0x80000000) != 0 )
              {
                if ( LastError != -2147024894 )
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xFB,
                    (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                    (const char *)LastError);
                goto LABEL_55;
              }
              v62 = 0LL;
              v37 = RegOpenKeyExW(v63, L"ApplicationFrame", 0, 0xF003Fu, &v62);
              v38 = v37 < 0;
              if ( v37 > 0 )
                v38 = 1;
              if ( v38 )
              {
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
                  &v62,
                  0LL);
                v43 = RegCreateKeyExW(v63, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v62, 0LL);
                if ( v43 )
                {
                  LastError = wil::details::in1diag3::Return_Win32(
                                retaddr,
                                (void *)0x100,
                                (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                                (const char *)v43,
                                phkResult);
LABEL_53:
                  if ( v62 )
                    RegCloseKey(v62);
LABEL_55:
                  if ( v63 )
                    RegCloseKey(v63);
                  goto LABEL_57;
                }
              }
              v60 = 0LL;
              v39 = RegOpenKeyExW(v62, (LPCWSTR)a2, 0, 0xF003Fu, &v60);
              v40 = v39 < 0;
              if ( v39 > 0 )
                v40 = 1;
              if ( v40 )
              {
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
                  &v60,
                  0LL);
                v44 = RegCreateKeyExW(v62, (LPCWSTR)a2, 0, 0LL, 0, 0xF003Fu, 0LL, &v60, 0LL);
                if ( v44 )
                {
                  LastError = wil::details::in1diag3::Return_Win32(
                                retaddr,
                                (void *)0x106,
                                (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                                (const char *)v44,
                                phkResulta);
                  goto LABEL_51;
                }
              }
              if ( a3 && *a3 )
              {
                v41 = a4;
              }
              else
              {
                v41 = a4;
                if ( !a4 )
                {
                  *a5 = v60;
                  v60 = 0LL;
                  goto LABEL_50;
                }
              }
              v59 = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
                &v59,
                0LL);
              v49 = RegOpenKeyExW(v60, L"ApplicationWindows", 0, 0xF003Fu, &v59);
              v50 = v49 < 0;
              if ( v49 > 0 )
                v50 = 1;
              if ( v50 )
              {
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
                  &v59,
                  0LL);
                Key = RegCreateKeyExW(v60, L"ApplicationWindows", 0, 0LL, 0, 0xF003Fu, 0LL, &v59, 0LL);
                if ( Key )
                {
                  v52 = 276LL;
LABEL_97:
                  LastError = wil::details::in1diag3::Return_Win32(
                                retaddr,
                                (void *)v52,
                                (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                                (const char *)Key,
                                phkResultb);
                  goto LABEL_98;
                }
              }
              if ( v41 )
              {
                LastError = 0;
                *a5 = v59;
                v59 = 0LL;
LABEL_98:
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v59);
LABEL_51:
                if ( v60 )
                  RegCloseKey(v60);
                goto LABEL_53;
              }
              v53 = RegOpenKeyExW(v59, a3, 0, 0xF003Fu, a5);
              v54 = v53 < 0;
              if ( v53 > 0 )
                v54 = 1;
              if ( v54 )
              {
                Key = RegCreateKeyExW(v59, a3, 0, 0LL, 0, 0xF003Fu, 0LL, a5, 0LL);
                if ( Key )
                {
                  v52 = 287LL;
                  goto LABEL_97;
                }
              }
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v59);
LABEL_50:
              LastError = 0;
              goto LABEL_51;
            }
            if ( v20 == -1LL )
              goto LABEL_33;
          }
          *(_WORD *)v22 = 0;
          goto LABEL_33;
        }
        LastError = -2147024882;
      }
      else
      {
        LastError = -2147024362;
      }
    }
  }
  else
  {
LABEL_103:
    LastError = -2147024809;
  }
LABEL_69:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDD,
    (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (const char *)LastError);
  return LastError;
}
