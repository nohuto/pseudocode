/*
 * XREFs of ??R_lambda_bf9d513e4c6136759dbf9bac0840c80c_@@QEBAJAEA_N@Z @ 0x1800AC5E8
 * Callers:
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x1800AE820 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall _lambda_bf9d513e4c6136759dbf9bac0840c80c_::operator()(__int64 a1, _BYTE *a2)
{
  HRESULT v3; // eax
  int v4; // ebx
  __int64 v5; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  void (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  void (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rcx
  int v15; // eax
  __int64 v16; // rcx
  void (__fastcall ***v17)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  void (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // rcx
  _BYTE v21[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v23[8]; // [rsp+30h] [rbp-50h] BYREF
  void (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v22 = 0LL;
  string = 0LL;
  v3 = WindowsCreateStringReference(
         L"Windows.Internal.Shell.ShellLauncher.ShellLauncherManager",
         0x39u,
         &hstringHeader,
         &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    JUMPOUT(0x1800ACA62LL);
  }
  v22 = 0LL;
  v4 = RoActivateInstance(string, &v26);
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)&GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v5 = v26;
      v22 = v26;
      goto LABEL_8;
    }
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v26)(
           v26,
           &GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2,
           &v22);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v5 = v22;
LABEL_8:
  if ( v4 < 0 )
  {
    if ( v5 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (unsigned int)v4;
  }
  v21[0] = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 56LL))(v5, v21);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"internal\\shellcommondesktopbase\\inc\\devicelockdownhelpers.h",
      (const char *)(unsigned int)v7);
    v8 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return (unsigned int)v4;
  }
  if ( v21[0] )
  {
    v24 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 48LL))(v22, 0LL, &v24);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (__int64)"internal\\shellcommondesktopbase\\inc\\devicelockdownhelpers.h",
        (const char *)(unsigned int)v10);
      v11 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
      }
      v12 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return (unsigned int)v4;
    }
    if ( v24 )
    {
      v25 = 0LL;
      (**v24)(v24, &GUID_6ac643cc_a2fb_4acd_af83_309fba378992, &v25);
      if ( v25 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 48LL))(v25, v23);
        v4 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x29,
            (__int64)"internal\\shellcommondesktopbase\\inc\\devicelockdownhelpers.h",
            (const char *)(unsigned int)v15);
          v16 = v25;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          v17 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v17)[2])(v17);
          }
          v18 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          return (unsigned int)v4;
        }
        if ( !v23[0] )
          *a2 = 1;
        v19 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v20 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v20)[2])(v20);
        }
        v9 = v22;
        if ( !v22 )
          return 0LL;
        goto LABEL_49;
      }
      v14 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
      }
      v13 = v22;
      if ( v22 )
        goto LABEL_32;
    }
    else
    {
      v13 = v22;
      if ( v22 )
      {
LABEL_32:
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    return 2147942414LL;
  }
  *a2 = 0;
  v9 = v22;
  if ( v22 )
  {
LABEL_49:
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
