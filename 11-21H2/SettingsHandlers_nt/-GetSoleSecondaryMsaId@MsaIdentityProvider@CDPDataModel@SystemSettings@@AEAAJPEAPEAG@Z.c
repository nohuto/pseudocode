/*
 * XREFs of ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009CF14
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18009DD00 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18009B618 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVWebAccount@Credent.c)
 *     ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x18009D704 (-IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProv.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  int v4; // eax
  HRESULT v5; // edx
  __int64 v6; // r8
  int v7; // ebx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rcx
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int v13; // edi
  __int64 v14; // rbx
  unsigned int v15; // esi
  int v16; // eax
  unsigned int v17; // r14d
  int v18; // eax
  __int64 v19; // r14
  HSTRING v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // rcx
  int (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  HSTRING v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // rcx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // rcx
  IMalloc *StringRawBuffer; // rax
  __int64 v37; // rcx
  HSTRING v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  int (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  int (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v45; // rcx
  int (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v47; // rcx
  int (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v49; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h] BYREF
  __int64 v51; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v53; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v54; // [rsp+98h] [rbp+50h] BYREF
  int (__fastcall ***v55)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+58h] BYREF
  __int64 v56; // [rsp+A8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v55 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)this + 96LL))(
         *(_QWORD *)this,
         &v55);
  v7 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v4);
    v8 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
    }
    return (unsigned int)v7;
  }
  v56 = 0LL;
  v9 = v55;
  v7 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(
         v55,
         v5,
         v6);
  if ( v7 < 0
    || (v7 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v9)[8])(v9, &v56),
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v7);
    v47 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v48 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v48)[2])(v48);
    }
    return (unsigned int)v7;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v56 + 56LL))(v56, &v54);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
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
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
    }
    return (unsigned int)v7;
  }
  v13 = 0;
  v14 = 0LL;
  v51 = 0LL;
  v15 = 0;
  if ( !v54 )
  {
LABEL_82:
    v23 = -2147023579;
    goto LABEL_83;
  }
  do
  {
    v49 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v56 + 48LL))(v56, v15, &v49);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v16);
      v42 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v43 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v44 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v44)[2])(v44);
      }
      return v17;
    }
    string = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v49 + 48LL))(v49, &string);
    v17 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v18);
      v38 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v38 + 16LL))(v38);
      }
      v39 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v40 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      v41 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v41)[2])(v41);
      }
      return v17;
    }
    if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
                this,
                (struct Windows::Security::Credentials::IWebAccountProvider *)string,
                (bool *)&v53) >= 0
      && (_BYTE)v53 )
    {
      if ( (unsigned int)++v13 > 1 )
      {
        v23 = -2147023579;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)0x80070525LL);
        v27 = string;
        if ( string )
        {
          string = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v28 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        v29 = v56;
        if ( v56 )
        {
          v56 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v30 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v30)[2])(v30);
        }
        return v23;
      }
      v19 = v49;
      v49 = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v14 = v19;
      v51 = v19;
    }
    v20 = string;
    if ( string )
    {
      string = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    ++v15;
  }
  while ( v15 < v54 );
  if ( v13 != 1 )
    goto LABEL_82;
  v53 = 0LL;
  v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
          v14,
          &GUID_7b56d6f8_990b_4eb5_94a7_5621f3a8b824,
          &v53);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v22);
    v24 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v25 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v26)[2])(v26);
    }
    return v23;
  }
  string = 0LL;
  v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v53 + 48LL))(v53, &string);
  v23 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v32);
    if ( string )
      WindowsDeleteString(string);
    v33 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v34 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v35)[2])(v35);
    }
    return v23;
  }
  StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(string, 0LL);
  v23 = CoAllocString(StringRawBuffer, a2);
  if ( string )
    WindowsDeleteString(string);
  v37 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
LABEL_83:
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v45 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v46)[2])(v46);
  }
  return v23;
}
