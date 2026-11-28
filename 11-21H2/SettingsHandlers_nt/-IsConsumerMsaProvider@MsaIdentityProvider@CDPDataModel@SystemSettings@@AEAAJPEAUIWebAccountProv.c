/*
 * XREFs of ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x18009D704
 * Callers:
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009C718 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009CF14 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Credentials::IWebAccountProvider *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rcx
  const WCHAR *StringRawBuffer; // r8
  const WCHAR *v15; // rsi
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rdx
  const WCHAR *v19; // rcx
  bool v20; // di
  const WCHAR *v21; // r8
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v27; // [rsp+78h] [rbp+48h] BYREF
  HSTRING string; // [rsp+80h] [rbp+50h] BYREF
  HSTRING v29; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &string);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v6);
LABEL_3:
    if ( string )
      WindowsDeleteString(string);
    return v7;
  }
  v27 = 0LL;
  v9 = (**(__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *))a2)(
         a2,
         &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
         &v27);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x167,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v9);
    v10 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_3;
  }
  v29 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 56LL))(v27, &v29);
  v12 = v11;
  if ( v11 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v15 = &pszDefault;
    if ( StringRawBuffer )
    {
      v16 = -1;
    }
    else
    {
      v16 = 0;
      StringRawBuffer = &pszDefault;
    }
    v17 = *((_QWORD *)this + 6);
    v18 = *((_QWORD *)this + 5);
    if ( v17 == -1 )
    {
      if ( v18 )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)(v18 + 2 * v17) );
      }
      else
      {
        LODWORD(v17) = 0;
      }
    }
    v19 = &pszDefault;
    if ( v18 )
      v19 = (const WCHAR *)*((_QWORD *)this + 5);
    v20 = 1;
    if ( CompareStringOrdinal(v19, v17, StringRawBuffer, v16, 1) != 2 )
      goto LABEL_40;
    v21 = WindowsGetStringRawBuffer(v29, 0LL);
    if ( v21 )
    {
      v22 = -1;
    }
    else
    {
      v22 = 0;
      v21 = &pszDefault;
    }
    v23 = *((_QWORD *)this + 9);
    v24 = *((_QWORD *)this + 8);
    if ( v23 == -1 )
    {
      if ( v24 )
      {
        v23 = -1LL;
        do
          ++v23;
        while ( *(_WORD *)(v24 + 2 * v23) );
      }
      else
      {
        LODWORD(v23) = 0;
      }
    }
    if ( v24 )
      v15 = (const WCHAR *)*((_QWORD *)this + 8);
    if ( CompareStringOrdinal(v15, v23, v21, v22, 1) != 2 )
LABEL_40:
      v20 = 0;
    *a3 = v20;
    if ( v29 )
      WindowsDeleteString(v29);
    v25 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v11);
    if ( v29 )
      WindowsDeleteString(v29);
    v13 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return v12;
}
