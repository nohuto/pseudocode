/*
 * XREFs of ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009C718
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18009DD00 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18009B944 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Au.c)
 *     ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x18009D704 (-IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProv.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  int v4; // eax
  HRESULT v5; // edx
  __int64 v6; // r8
  unsigned int DefaultSignInAccount; // ebx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  struct Windows::Security::Credentials::IWebAccountProvider *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  struct Windows::Security::Credentials::IWebAccountProvider *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rcx
  struct Windows::Security::Credentials::IWebAccountProvider *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v29; // eax
  __int64 v30; // rcx
  struct Windows::Security::Credentials::IWebAccountProvider *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // rcx
  int v35; // eax
  __int64 v36; // rcx
  struct Windows::Security::Credentials::IWebAccountProvider *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  int (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // rcx
  IMalloc *StringRawBuffer; // rax
  __int64 v42; // rcx
  struct Windows::Security::Credentials::IWebAccountProvider *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  int (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v47; // rcx
  int (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // rcx
  struct Windows::Security::Credentials::IWebAccountProvider *v49; // [rsp+20h] [rbp-28h] BYREF
  __int64 v50; // [rsp+28h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  bool v53; // [rsp+80h] [rbp+38h] BYREF
  int (__fastcall ***v54)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+40h] BYREF
  __int64 v55; // [rsp+90h] [rbp+48h] BYREF
  __int64 v56; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  v54 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)this + 232LL))(
         *(_QWORD *)this,
         &v54);
  DefaultSignInAccount = v4;
  if ( v4 >= 0 )
  {
    v55 = 0LL;
    v9 = v54;
    DefaultSignInAccount = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>>(
                             v54,
                             v5,
                             v6);
    if ( (DefaultSignInAccount & 0x80000000) != 0
      || (DefaultSignInAccount = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v9)[8])(
                                   v9,
                                   &v55),
          (DefaultSignInAccount & 0x80000000) != 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)DefaultSignInAccount);
      v47 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
      v48 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v48)[2])(v48);
      }
      return DefaultSignInAccount;
    }
    v56 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v55 + 48LL))(v55, &v56);
    DefaultSignInAccount = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v10);
      v11 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
      }
      return DefaultSignInAccount;
    }
    if ( v56 )
    {
      v49 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Credentials::IWebAccountProvider **))(*(_QWORD *)v56 + 48LL))(
              v56,
              &v49);
      DefaultSignInAccount = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v16);
        v17 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v18 = v56;
        if ( v56 )
        {
          v56 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v19 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v20 = v54;
        if ( v54 )
        {
          v54 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v20)[2])(v20);
        }
        return DefaultSignInAccount;
      }
      v53 = 0;
      if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(this, v49, &v53) >= 0 )
      {
        if ( v53 )
        {
          v50 = 0LL;
          v29 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v56)(
                  v56,
                  &GUID_7b56d6f8_990b_4eb5_94a7_5621f3a8b824,
                  &v50);
          DefaultSignInAccount = v29;
          if ( v29 >= 0 )
          {
            string[0] = 0LL;
            v35 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v50 + 48LL))(v50, string);
            DefaultSignInAccount = v35;
            if ( v35 >= 0 )
            {
              StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(string[0], 0LL);
              DefaultSignInAccount = CoAllocString(StringRawBuffer, a2);
              if ( string[0] )
                WindowsDeleteString(string[0]);
              v42 = v50;
              if ( v50 )
              {
                v50 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
              }
              v43 = v49;
              if ( v49 )
              {
                v49 = 0LL;
                (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v43 + 16LL))(v43);
              }
              v44 = v56;
              if ( v56 )
              {
                v56 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
              }
              v45 = v55;
              if ( v55 )
              {
                v55 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
              }
              v46 = v54;
              if ( v54 )
              {
                v54 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v46)[2])(v46);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCA,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v35);
              if ( string[0] )
                WindowsDeleteString(string[0]);
              v36 = v50;
              if ( v50 )
              {
                v50 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
              }
              v37 = v49;
              if ( v49 )
              {
                v49 = 0LL;
                (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v37 + 16LL))(v37);
              }
              v38 = v56;
              if ( v56 )
              {
                v56 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
              }
              v39 = v55;
              if ( v55 )
              {
                v55 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
              }
              v40 = v54;
              if ( v54 )
              {
                v54 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v40)[2])(v40);
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC6,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v29);
            v30 = v50;
            if ( v50 )
            {
              v50 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            }
            v31 = v49;
            if ( v49 )
            {
              v49 = 0LL;
              (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v31 + 16LL))(v31);
            }
            v32 = v56;
            if ( v56 )
            {
              v56 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
            }
            v33 = v55;
            if ( v55 )
            {
              v55 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            }
            v34 = v54;
            if ( v54 )
            {
              v54 = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v34)[2])(v34);
            }
          }
          return DefaultSignInAccount;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)0x80070525LL);
        v25 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = v56;
        if ( v56 )
        {
          v56 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v27 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v24 = v54;
        if ( v54 )
          goto LABEL_48;
        return 2147943717LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)0x80070525LL);
      v21 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)0x80070525LL);
      v14 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v15 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v24 = v54;
    if ( v54 )
    {
LABEL_48:
      v54 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v24)[2])(v24);
    }
    return 2147943717LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)(unsigned int)v4);
  v8 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  return DefaultSignInAccount;
}
