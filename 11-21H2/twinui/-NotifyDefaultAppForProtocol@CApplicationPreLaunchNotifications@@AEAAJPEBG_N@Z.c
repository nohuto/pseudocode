/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x1800653D8
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180066520 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x18006527C (-NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(
        CApplicationPreLaunchNotifications *this,
        unsigned __int16 *a2,
        unsigned __int8 a3)
{
  HRESULT ActivationFactory; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, PVOID, __int64 *); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  unsigned int v11; // esi
  __int64 v12; // rbx
  int v13; // r14d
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
  __int64 (__fastcall *v29)(__int64, __int64 *); // rdi
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, HSTRING *); // rdi
  char *v32; // rbx
  char *v33; // rax
  CApplicationPreLaunchNotifications *v34; // rcx
  unsigned int v35; // eax
  unsigned int v37; // [rsp+30h] [rbp-59h] BYREF
  __int64 v38; // [rsp+38h] [rbp-51h] BYREF
  __int64 v39; // [rsp+40h] [rbp-49h] BYREF
  __int64 v40; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string; // [rsp+50h] [rbp-39h] BYREF
  __int64 v42; // [rsp+58h] [rbp-31h] BYREF
  __int64 v43; // [rsp+60h] [rbp-29h] BYREF
  __int64 v44; // [rsp+68h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v46; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v47; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  __int64 v50; // [rsp+A8h] [rbp+1Fh]

  ppv = 0LL;
  string = (HSTRING)a2;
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
      v50 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.StateRepository.Protocol",
        0x2Au,
        0x29u);
      v6 = v50;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
      ActivationFactory = RoGetActivationFactory(v6, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v44);
      if ( ActivationFactory >= 0 )
      {
        v7 = v44;
        v40 = 0LL;
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v44 + 224LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string, v9);
        ActivationFactory = v8(v7, 0LL, v10[1].Reserved.Reserved1, &v40);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v40 + 56LL))(v40, &v37);
          if ( ActivationFactory >= 0 )
          {
            if ( v37 )
            {
              v11 = 0;
              while ( 1 )
              {
                v12 = v40;
                v38 = 0LL;
                v13 = 0;
                v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v40 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
                ActivationFactory = v14(v12, v11, &v38);
                if ( ActivationFactory < 0 )
                  break;
                v15 = v38;
                v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 176LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                ActivationFactory = v16(v15, &string);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v18 = (unsigned __int16 *)pv;
                  v19 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v20 = *(unsigned __int16 *)((char *)v18 + v19);
                    v21 = *v18 - v20;
                    if ( v21 )
                      break;
                    ++v18;
                  }
                  while ( v20 );
                  if ( !v21 )
                  {
                    v22 = v38;
                    v43 = 0LL;
                    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 128LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                    ActivationFactory = v23(v22, &v43);
                    if ( ActivationFactory >= 0 )
                    {
                      v24 = v43;
                      v39 = 0LL;
                      v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 96LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
                      ActivationFactory = v25(v24, &v39);
                      if ( ActivationFactory >= 0 )
                      {
                        v26 = v39;
                        v27 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v39 + 280LL);
                        WindowsDeleteString(0LL);
                        v47 = 0LL;
                        ActivationFactory = v27(v26, &v47);
                        if ( ActivationFactory >= 0 )
                        {
                          v28 = v39;
                          v42 = 0LL;
                          v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 96LL);
                          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v42);
                          ActivationFactory = v29(v28, &v42);
                          if ( ActivationFactory >= 0 )
                          {
                            v30 = v42;
                            v31 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 176LL);
                            WindowsDeleteString(0LL);
                            v46 = 0LL;
                            ActivationFactory = v31(v30, &v46);
                            if ( ActivationFactory >= 0 )
                            {
                              v32 = (char *)WindowsGetStringRawBuffer(v46, 0LL);
                              v33 = (char *)WindowsGetStringRawBuffer(v47, 0LL);
                              CApplicationPreLaunchNotifications::NotifyDefaultApp(v34, v33, v32, a3);
                              v13 = 1;
                            }
                            WindowsDeleteString(v46);
                          }
                          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v42);
                        }
                        WindowsDeleteString(v47);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                  }
                }
                WindowsDeleteString(string);
                if ( ActivationFactory < 0 || v13 )
                  break;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
                v35 = v37;
                if ( ++v11 >= v37 )
                  goto LABEL_28;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
              v35 = v37;
LABEL_28:
              if ( v11 == v35 )
                ActivationFactory = -2147024846;
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
