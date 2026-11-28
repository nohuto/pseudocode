/*
 * XREFs of ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x18009D0D0
 * Callers:
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009CAD0 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009CD84 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 (__fastcall ***a2)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *),
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  const WCHAR *StringRawBuffer; // r8
  const WCHAR *v12; // rsi
  int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rcx
  const WCHAR *v16; // rcx
  bool v17; // r14
  const WCHAR *v18; // r8
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF
  HSTRING v25; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  string = 0LL;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *), HSTRING *))(*a2)[6])(
         a2,
         &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v9 = v8(
           (struct Windows::Security::Credentials::IWebAccountProvider *)a2,
           &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
           &v24);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v25 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 56LL))(v24, &v25);
      v7 = v10;
      if ( v10 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v12 = &pszDefault;
        if ( StringRawBuffer )
        {
          v13 = -1;
        }
        else
        {
          v13 = 0;
          StringRawBuffer = &pszDefault;
        }
        v14 = *((_QWORD *)this + 6);
        if ( v14 == -1 )
        {
          v15 = *((_QWORD *)this + 5);
          if ( v15 )
          {
            v14 = -1LL;
            do
              ++v14;
            while ( *(_WORD *)(v15 + 2 * v14) );
          }
          else
          {
            LODWORD(v14) = 0;
          }
        }
        v16 = &pszDefault;
        if ( *((_QWORD *)this + 5) )
          v16 = (const WCHAR *)*((_QWORD *)this + 5);
        v17 = 1;
        if ( CompareStringOrdinal(v16, v14, StringRawBuffer, v13, 1) != 2 )
          goto LABEL_31;
        v18 = WindowsGetStringRawBuffer(v25, 0LL);
        if ( v18 )
        {
          v19 = -1;
        }
        else
        {
          v19 = 0;
          v18 = &pszDefault;
        }
        v20 = *((_QWORD *)this + 9);
        if ( v20 == -1 )
        {
          v21 = *((_QWORD *)this + 8);
          if ( v21 )
          {
            v20 = -1LL;
            do
              ++v20;
            while ( *(_WORD *)(v21 + 2 * v20) );
          }
          else
          {
            LODWORD(v20) = 0;
          }
        }
        if ( *((_QWORD *)this + 8) )
          v12 = (const WCHAR *)*((_QWORD *)this + 8);
        if ( CompareStringOrdinal(v12, v20, v18, v19, 1) != 2 )
LABEL_31:
          v17 = 0;
        *a3 = v17;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v10);
      }
      Windows::Internal::String::~String(&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v6);
  }
  Windows::Internal::String::~String(&string);
  return v7;
}
