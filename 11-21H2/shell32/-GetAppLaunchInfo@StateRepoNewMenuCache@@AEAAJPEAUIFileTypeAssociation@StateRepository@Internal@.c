/*
 * XREFs of ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x180541388
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18008C970 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  enum TrustLevel v28; // edi
  int v29; // eax
  int v30; // eax
  int v32; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v33[4]; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v34; // [rsp+28h] [rbp-28h] BYREF
  __int64 v35; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v37; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0LL;
  v35 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  v10 = v9(a2, &v35);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v37 = 0LL;
    v12 = v35;
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 96LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
    v14 = v13(v12, &v37);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 316LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v14);
LABEL_42:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
      goto LABEL_43;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 280LL))(v37, a3);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 317LL;
      goto LABEL_7;
    }
    v34 = 0LL;
    v16 = v35;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 160LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    v18 = v17(v16, &v34);
    v11 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v18);
LABEL_41:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      goto LABEL_42;
    }
    string = 0LL;
    v19 = v35;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 192LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v21 = v20(v19, &string);
    v11 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 328LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)v22);
      goto LABEL_40;
    }
    if ( string )
    {
      v23 = 331LL;
LABEL_38:
      v11 = -2146958844;
      v22 = 2148008452LL;
      goto LABEL_39;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 280LL))(v34, a4);
    if ( v24 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x150,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v24,
        v32);
    BYTE1(v32) = 0;
    v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 184LL))(v34, (char *)&v32 + 1);
    v11 = v25;
    if ( v25 < 0 )
    {
      v22 = (unsigned int)v25;
      v23 = 339LL;
      goto LABEL_39;
    }
    BYTE2(v32) = 0;
    v26 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 192LL))(v34, (char *)&v32 + 2);
    v11 = v26;
    if ( v26 < 0 )
    {
      v22 = (unsigned int)v26;
      v23 = 342LL;
      goto LABEL_39;
    }
    LOBYTE(v32) = 0;
    v27 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v34 + 224LL))(v34, &v32);
    v11 = v27;
    if ( v27 < 0 )
    {
      v22 = (unsigned int)v27;
      v23 = 345LL;
      goto LABEL_39;
    }
    v28 = PartialTrust;
    if ( (_BYTE)v32 )
    {
      *(_DWORD *)a5 = 0;
    }
    else if ( BYTE1(v32) )
    {
      *(_DWORD *)a5 = 1;
    }
    else
    {
      if ( !BYTE2(v32) )
      {
        v23 = 361LL;
        goto LABEL_38;
      }
      *(_DWORD *)a5 = 2;
    }
    v33[0] = 0;
    v29 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v34 + 160LL))(v34, v33);
    v11 = v29;
    if ( v29 < 0 )
    {
      v22 = (unsigned int)v29;
      v23 = 365LL;
      goto LABEL_39;
    }
    HIBYTE(v32) = 0;
    v30 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 216LL))(v34, (char *)&v32 + 3);
    v11 = v30;
    if ( v30 < 0 )
    {
      v22 = (unsigned int)v30;
      v23 = 368LL;
      goto LABEL_39;
    }
    if ( HIBYTE(v32) )
    {
      v28 = BaseTrust;
    }
    else if ( !v33[0] )
    {
      v23 = 380LL;
      goto LABEL_38;
    }
    *a6 = v28;
    v11 = 0;
LABEL_40:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x138,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v10);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  return v11;
}
