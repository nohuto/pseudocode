/*
 * XREFs of _lambda_060f2f9c8c7706ffd68b7bd3f430acce_::operator() @ 0x180187544
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec35056f10c499b6710c55ffc513df3c___::Run @ 0x180188A30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec35056f10c499b6710c55ffc513df3c___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_060f2f9c8c7706ffd68b7bd3f430acce_::operator()(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  HRESULT v11; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, __int64, _QWORD); // rdi
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v23 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataTransferManager",
    0x3Au,
    0x39u);
  v5 = v25;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_a9da01aa_e00e_4cfe_aa44_2dd932dca3d8, &v23);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    v22 = 0LL;
    v9 = **v23;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    v10 = v9(v8, &GUID_3a3dcd6c_3eab_43dc_bcde_45671ce800c8, &v22);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 32LL))(v22, a3);
      if ( v7 == -2147024891 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v11 = IUnknown_QueryService(a2, &stru_1804D1340, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
        v7 = v11;
        if ( v11 >= 0 )
        {
          v12 = ppvOut;
          v20 = 0LL;
          v13 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v20);
          v25 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Internal.ShellExperience.SharePicker",
            0x2Du,
            0x2Cu);
          v14 = v13(v12, v25, &v20);
          v7 = v14;
          if ( v14 >= 0 )
          {
            v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
            v19 = 0LL;
            v16 = **v20;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
            v17 = v16(v15, &GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78, &v19);
            v7 = v17;
            if ( v17 >= 0
              && (v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 56LL))(v19, a3),
                  v7 = v17,
                  v17 >= 0) )
            {
              v7 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8F,
                (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
                (const char *)(unsigned int)v17);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8F,
              (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v14);
          }
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v20);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8F,
            (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F,
        (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return v7;
}
