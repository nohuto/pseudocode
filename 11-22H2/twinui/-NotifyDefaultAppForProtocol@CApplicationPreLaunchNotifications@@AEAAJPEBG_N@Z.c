/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18001B11C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x18001B05C (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x180058B30 (-NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014D250 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(
        CApplicationPreLaunchNotifications *this,
        unsigned __int16 *a2,
        bool a3)
{
  HRESULT ActivationFactory; // edi
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  HSTRING v9; // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, __int64 *); // rdi
  __int64 v12; // rax
  unsigned int v13; // r14d
  __int64 v14; // rbx
  int v15; // r15d
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v20; // rcx
  signed __int64 v21; // rax
  int v22; // r8d
  int v23; // edx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 *); // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rdi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING *); // rdi
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64 *); // rsi
  __int64 *v32; // rdi
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v35; // rbx
  const unsigned __int16 *v36; // rax
  CApplicationPreLaunchNotifications *v37; // rcx
  unsigned int v38; // eax
  unsigned int v40; // [rsp+30h] [rbp-59h] BYREF
  __int64 v41; // [rsp+38h] [rbp-51h] BYREF
  __int64 v42; // [rsp+40h] [rbp-49h] BYREF
  __int64 v43; // [rsp+48h] [rbp-41h] BYREF
  HSTRING v44; // [rsp+50h] [rbp-39h] BYREF
  __int64 v45; // [rsp+58h] [rbp-31h] BYREF
  __int64 v46; // [rsp+60h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-21h] BYREF
  HSTRING v48; // [rsp+70h] [rbp-19h] BYREF
  __int64 v49; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v50; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  _BYTE v52[8]; // [rsp+90h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+B0h] [rbp+27h] BYREF

  ppv = 0LL;
  v44 = (HSTRING)a2;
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
      v46 = 0LL;
      string = 0LL;
      v6 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Protocol", 0x29u, &hstringHeader, &string);
      if ( v6 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
        __debugbreak();
      }
      v9 = string;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
      ActivationFactory = RoGetActivationFactory(v9, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v46);
      if ( ActivationFactory >= 0 )
      {
        v10 = v46;
        v43 = 0LL;
        v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v46 + 224LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v44);
        ActivationFactory = v11(v10, 0LL, *(_QWORD *)(v12 + 24), &v43);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v43 + 56LL))(v43, &v40);
          if ( ActivationFactory >= 0 )
          {
            if ( v40 )
            {
              v13 = 0;
              while ( 1 )
              {
                v14 = v43;
                v41 = 0LL;
                v15 = 0;
                v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v43 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
                ActivationFactory = v16(v14, v13, &v41);
                if ( ActivationFactory < 0 )
                  break;
                v17 = v41;
                v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 176LL);
                WindowsDeleteString(0LL);
                v44 = 0LL;
                ActivationFactory = v18(v17, &v44);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(v44, 0LL);
                  v20 = (unsigned __int16 *)pv;
                  v21 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v22 = *(unsigned __int16 *)((char *)v20 + v21);
                    v23 = *v20 - v22;
                    if ( v23 )
                      break;
                    ++v20;
                  }
                  while ( v22 );
                  if ( !v23 )
                  {
                    v24 = v41;
                    v45 = 0LL;
                    v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 128LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
                    ActivationFactory = v25(v24, &v45);
                    if ( ActivationFactory >= 0 )
                    {
                      v26 = v45;
                      v42 = 0LL;
                      v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v45 + 96LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                      ActivationFactory = v27(v26, &v42);
                      if ( ActivationFactory >= 0 )
                      {
                        v28 = v42;
                        v29 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 288LL);
                        WindowsDeleteString(0LL);
                        v50 = 0LL;
                        ActivationFactory = v29(v28, &v50);
                        if ( ActivationFactory >= 0 )
                        {
                          v30 = v42;
                          v49 = 0LL;
                          v31 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v42 + 96LL);
                          v32 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                               &v49,
                                               v52);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v32);
                          ActivationFactory = v31(v30, v32);
                          if ( ActivationFactory >= 0 )
                          {
                            v33 = v49;
                            v34 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v49 + 176LL);
                            WindowsDeleteString(0LL);
                            v48 = 0LL;
                            ActivationFactory = v34(v33, &v48);
                            if ( ActivationFactory >= 0 )
                            {
                              v35 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v48, 0LL);
                              v36 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v50, 0LL);
                              CApplicationPreLaunchNotifications::NotifyDefaultApp(v37, v36, v35, a3);
                              v15 = 1;
                            }
                            WindowsDeleteString(v48);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
                        }
                        WindowsDeleteString(v50);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
                  }
                }
                WindowsDeleteString(v44);
                if ( ActivationFactory < 0 || v15 )
                  break;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
                v38 = v40;
                if ( ++v13 >= v40 )
                  goto LABEL_29;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
              v38 = v40;
LABEL_29:
              if ( v13 == v38 )
                ActivationFactory = -2147024846;
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
