/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(
        CApplicationPreLaunchNotifications *this,
        unsigned __int16 *a2,
        unsigned __int8 a3)
{
  int ActivationFactory; // edi
  HRESULT v6; // eax
  HSTRING v7; // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v10; // rax
  unsigned int v11; // r14d
  __int64 v12; // rbx
  int v13; // r15d
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v18; // rcx
  signed __int64 v19; // rax
  int v20; // r8d
  int v21; // edx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 *); // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING *); // rdi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64 *); // rsi
  __int64 *v30; // rdi
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, HSTRING *); // rdi
  char *v33; // rbx
  char *v34; // rax
  CApplicationPreLaunchNotifications *v35; // rcx
  unsigned int v36; // eax
  unsigned int v38; // [rsp+30h] [rbp-59h] BYREF
  __int64 v39; // [rsp+38h] [rbp-51h] BYREF
  __int64 v40; // [rsp+40h] [rbp-49h] BYREF
  __int64 v41; // [rsp+48h] [rbp-41h] BYREF
  HSTRING v42; // [rsp+50h] [rbp-39h] BYREF
  __int64 v43; // [rsp+58h] [rbp-31h] BYREF
  __int64 v44; // [rsp+60h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-21h] BYREF
  HSTRING v46; // [rsp+70h] [rbp-19h] BYREF
  __int64 v47; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v48; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  __int64 v50; // [rsp+90h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+B0h] [rbp+27h] BYREF

  ppv = 0LL;
  v42 = (HSTRING)a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = CoCreateInstance(
                        &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                        0LL,
                        3u,
                        &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                        &ppv);
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          a2,
                          1LL);
    if ( ActivationFactory >= 0 )
    {
      v44 = 0LL;
      string = 0LL;
      v6 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Protocol", 0x29u, &hstringHeader, &string);
      if ( v6 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
        __debugbreak();
      }
      v7 = string;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
      ActivationFactory = RoGetActivationFactory(
                            (__int64)v7,
                            (__int64)&GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1,
                            (__int64)&v44);
      if ( ActivationFactory >= 0 )
      {
        v8 = v44;
        v41 = 0LL;
        v9 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v44 + 224LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v42);
        ActivationFactory = v9(v8, 0LL, v10[1].Reserved.Reserved1, &v41);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v41 + 56LL))(v41, &v38);
          if ( ActivationFactory >= 0 )
          {
            if ( v38 )
            {
              v11 = 0;
              while ( 1 )
              {
                v12 = v41;
                v39 = 0LL;
                v13 = 0;
                v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
                ActivationFactory = v14(v12, v11, &v39);
                if ( ActivationFactory < 0 )
                {
                  break;
                }
                v15 = v39;
                v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v39 + 176LL);
                WindowsDeleteString(0LL);
                v42 = 0LL;
                ActivationFactory = v16(v15, &v42);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(v42, 0LL);
                  v18 = (unsigned __int16 *)pv;
                  v19 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v20 = *(unsigned __int16 *)((char *)v18 + v19);
                    v21 = *v18 - v20;
                    if ( v21 )
                    {
                      break;
                    }
                    ++v18;
                  }
                  while ( v20 );
                  if ( !v21 )
                  {
                    v22 = v39;
                    v43 = 0LL;
                    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 128LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                    ActivationFactory = v23(v22, &v43);
                    if ( ActivationFactory >= 0 )
                    {
                      v24 = v43;
                      v40 = 0LL;
                      v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 96LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
                      ActivationFactory = v25(v24, &v40);
                      if ( ActivationFactory >= 0 )
                      {
                        v26 = v40;
                        v27 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 288LL);
                        WindowsDeleteString(0LL);
                        v48 = 0LL;
                        ActivationFactory = v27(v26, &v48);
                        if ( ActivationFactory >= 0 )
                        {
                          v28 = v40;
                          v47 = 0LL;
                          v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 96LL);
                          v30 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                              (__int64)&v47,
                                              &v50);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
                          ActivationFactory = v29(v28, v30);
                          if ( ActivationFactory >= 0 )
                          {
                            v31 = v47;
                            v32 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v47 + 176LL);
                            WindowsDeleteString(0LL);
                            v46 = 0LL;
                            ActivationFactory = v32(v31, &v46);
                            if ( ActivationFactory >= 0 )
                            {
                              v33 = (char *)WindowsGetStringRawBuffer(v46, 0LL);
                              v34 = (char *)WindowsGetStringRawBuffer(v48, 0LL);
                              CApplicationPreLaunchNotifications::NotifyDefaultApp(v35, v34, v33, a3);
                              v13 = 1;
                            }
                            WindowsDeleteString(v46);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                        }
                        WindowsDeleteString(v48);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                  }
                }
                WindowsDeleteString(v42);
                if ( ActivationFactory < 0 || v13 )
                {
                  break;
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
                v36 = v38;
                if ( ++v11 >= v38 )
                {
                  goto LABEL_29;
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
              v36 = v38;
LABEL_29:
              if ( v11 == v36 )
              {
                ActivationFactory = -2147024846;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
