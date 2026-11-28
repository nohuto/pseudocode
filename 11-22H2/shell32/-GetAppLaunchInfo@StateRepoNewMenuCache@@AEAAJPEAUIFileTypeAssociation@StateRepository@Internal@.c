/*
 * XREFs of ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1805DE23C
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180009AC8 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StateRepoNewMenuCache::GetAppLaunchInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4,
        enum AppModel::RuntimeBehavior *a5,
        enum TrustLevel *a6)
{
  __int64 (__fastcall *v9)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  char v33; // [rsp+28h] [rbp-28h] BYREF
  char v34; // [rsp+29h] [rbp-27h] BYREF
  char v35; // [rsp+2Ah] [rbp-26h] BYREF
  char v36; // [rsp+2Bh] [rbp-25h] BYREF
  char v37; // [rsp+2Ch] [rbp-24h] BYREF
  _BYTE v38[3]; // [rsp+2Dh] [rbp-23h] BYREF
  __int64 v39; // [rsp+30h] [rbp-20h] BYREF
  __int64 v40; // [rsp+38h] [rbp-18h] BYREF
  __int64 v41; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0LL;
  v41 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  v10 = v9(a2, &v41);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v40 = 0LL;
    v12 = v41;
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 96LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    v14 = v13(v12, &v40);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 307LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v14);
LABEL_46:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
      goto LABEL_47;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 288LL))(v40, a3);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 308LL;
      goto LABEL_5;
    }
    v39 = 0LL;
    v16 = v41;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 160LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    v18 = v17(v16, &v39);
    v11 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v18);
LABEL_45:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      goto LABEL_46;
    }
    string = 0LL;
    v19 = v41;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 192LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v21 = v20(v19, &string);
    v11 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 319LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)v22);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_45;
    }
    if ( string )
    {
      v23 = 322LL;
LABEL_43:
      v11 = -2146958844;
      v22 = 2148008452LL;
      goto LABEL_44;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v39 + 288LL))(v39, a4);
    if ( v24 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x147,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v24,
        (int)string);
    v34 = 0;
    v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 184LL))(v39, &v34);
    v11 = v25;
    if ( v25 < 0 )
    {
      v22 = (unsigned int)v25;
      v23 = 330LL;
      goto LABEL_44;
    }
    v35 = 0;
    v26 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 192LL))(v39, &v35);
    v11 = v26;
    if ( v26 < 0 )
    {
      v22 = (unsigned int)v26;
      v23 = 333LL;
      goto LABEL_44;
    }
    v33 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 224LL))(v39, &v33);
    v11 = v27;
    if ( v27 < 0 )
    {
      v22 = (unsigned int)v27;
      v23 = 336LL;
      goto LABEL_44;
    }
    if ( v33 )
    {
      *(_DWORD *)a5 = 0;
    }
    else if ( v34 )
    {
      *(_DWORD *)a5 = 1;
    }
    else
    {
      if ( !v35 )
      {
        v23 = 352LL;
        goto LABEL_43;
      }
      *(_DWORD *)a5 = 2;
    }
    v37 = 0;
    v28 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 160LL))(v39, &v37);
    v11 = v28;
    if ( v28 < 0 )
    {
      v22 = (unsigned int)v28;
      v23 = 356LL;
      goto LABEL_44;
    }
    v36 = 0;
    v29 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 216LL))(v39, &v36);
    v11 = v29;
    if ( v29 < 0 )
    {
      v22 = (unsigned int)v29;
      v23 = 359LL;
      goto LABEL_44;
    }
    v38[0] = 0;
    v30 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v39 + 232LL))(v39, v38);
    v11 = v30;
    if ( v30 < 0 )
    {
      v22 = (unsigned int)v30;
      v23 = 362LL;
      goto LABEL_44;
    }
    if ( v36 )
    {
      *a6 = BaseTrust;
    }
    else if ( v37 )
    {
      *a6 = PartialTrust;
    }
    else
    {
      if ( !v38[0] )
      {
        v23 = 378LL;
        goto LABEL_43;
      }
      *a6 = FullTrust;
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v10);
LABEL_47:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  return v11;
}
