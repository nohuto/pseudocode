/*
 * XREFs of ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1@Z @ 0x18008DC0C
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18008C970 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall StateRepoNewMenuCache::GetAppPackageInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  int v6; // eax
  HSTRING v7; // rbx
  int v8; // eax
  int v9; // eax
  HRESULT v10; // eax
  int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  int ActivationFactory; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  *a4 = 0LL;
  v30 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 144LL))(
         a2,
         &v30);
  LODWORD(v7) = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_19;
  }
  v29 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 96LL))(v30, &v29);
  LODWORD(v7) = v8;
  if ( v8 >= 0 )
  {
    v27 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 96LL))(v29, &v27);
    LODWORD(v7) = v9;
    if ( v9 < 0 )
    {
      v22 = 287LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 176LL))(v27, a3);
      v7 = (HSTRING)(unsigned int)v9;
      if ( v9 >= 0 )
      {
        v26 = 0LL;
        string = 0LL;
        v10 = WindowsCreateStringReference(
                L"Windows.Internal.StateRepository.PackageLocation",
                0x30u,
                &hstringHeader,
                &string);
        if ( v10 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10, v11, v12);
        }
        else
        {
          v7 = string;
          v13 = v26;
          if ( !v26 )
            goto LABEL_7;
        }
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_7:
        ActivationFactory = RoGetActivationFactory(v7, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v26);
        LODWORD(v7) = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x125,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)ActivationFactory);
LABEL_13:
          v17 = v26;
          if ( v26 )
          {
            v26 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          goto LABEL_15;
        }
        v28 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v26 + 96LL))(v26, v27, &v28);
        LODWORD(v7) = v15;
        if ( v15 < 0 )
        {
          v23 = 296LL;
        }
        else
        {
          v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 128LL))(v28, a4);
          LODWORD(v7) = v15;
          if ( v15 >= 0 )
          {
            LODWORD(v7) = 0;
            goto LABEL_11;
          }
          v23 = 297LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v15);
LABEL_11:
        v16 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        goto LABEL_13;
      }
      v22 = 288LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v9);
LABEL_15:
    v18 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11C,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  v19 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_19:
  v20 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v7;
}
