/*
 * XREFs of ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18009C19C
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18009DD00 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *a2,
        HSTRING *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v30; // [rsp+20h] [rbp-10h] BYREF
  __int64 v31; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  SystemSettings::CDPDataModel::MsaIdentityProvider *v33; // [rsp+60h] [rbp+30h] BYREF
  int v34; // [rsp+68h] [rbp+38h] BYREF
  int v35; // [rsp+70h] [rbp+40h] BYREF
  __int64 v36; // [rsp+78h] [rbp+48h] BYREF

  v33 = this;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, SystemSettings::CDPDataModel::MsaIdentityProvider **))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v33);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 280LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !(_DWORD)v33 )
  {
LABEL_43:
    v36 = 0LL;
    v19 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v36);
    v5 = v19;
    if ( v19 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 56LL))(v36, &v35);
      v5 = v21;
      if ( v21 >= 0 )
      {
        if ( v35 == 1 )
        {
          v31 = 0LL;
          v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v36 + 48LL))(v36, 0LL, &v31);
          v5 = v24;
          if ( v24 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 48LL))(v31, a3);
            v27 = v31;
            if ( v31 )
            {
              v31 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
            }
            v28 = v36;
            if ( v36 )
            {
              v36 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x157,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v24);
            v25 = v31;
            if ( v31 )
            {
              v31 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            v26 = v36;
            if ( v36 )
            {
              v36 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
            }
          }
        }
        else
        {
          v5 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x153,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)0x8000FFFFLL);
          v23 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x150,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v21);
        v22 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v19);
      v20 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    return v5;
  }
  if ( (_DWORD)v33 == 1 )
  {
    v5 = -2147023673;
    goto LABEL_48;
  }
  if ( (_DWORD)v33 != 3 )
  {
    if ( (_DWORD)v33 != 5 )
    {
      v5 = -2147024344;
LABEL_48:
      v6 = 328LL;
      goto LABEL_3;
    }
    v30 = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           &v30);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v7);
      v8 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return v5;
    }
    if ( !v30 )
    {
      v5 = -2147024344;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)0x80070228LL);
      v9 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return v5;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 48LL))(v30, &v34);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v10);
      v11 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v5;
    }
    v5 = v34;
    if ( v34 > 0 )
      v5 = (unsigned __int16)v34 | 0x80070000;
    v12 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_42;
  }
  v30 = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL))(
          a2,
          &v30);
  v5 = v13;
  if ( v13 >= 0 )
  {
    if ( v30 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 48LL))(v30, &v34);
      v5 = v16;
      if ( v16 >= 0 )
      {
        v5 = v34;
        if ( v34 > 0 )
          v5 = (unsigned __int16)v34 | 0x80070000;
        v18 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
LABEL_42:
        if ( (v5 & 0x80000000) != 0 )
          goto LABEL_48;
        goto LABEL_43;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v16);
      v17 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    else
    {
      v5 = -2138701812;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)0x8086000CLL);
      v15 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v13);
    v14 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return v5;
}
