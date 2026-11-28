/*
 * XREFs of _lambda_cbf65a7898a14a46ff967d121562a5cc_::operator() @ 0x1804E7A64
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18017556A (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x1800E2910 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_cbf65a7898a14a46ff967d121562a5cc_::operator()(IUnknown ***a1)
{
  HRESULT v2; // eax
  int v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, GUID *, __int64 **); // rdi
  int v11; // eax
  __int64 v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  void *v16; // rcx
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  char v18; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h]
  unsigned int v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v21; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+74h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v22 = 0LL;
    v4 = ppv;
    v5 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v6 = v5(v4, &v22);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v20);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( v20 )
        {
          while ( 1 )
          {
            v21 = 0LL;
            v9 = v22;
            v10 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 **))(*(_QWORD *)v22 + 32LL);
            Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v21);
            v11 = v10(v9, v8, &GUID_f57e7b3a_ab96_4874_bb28_649ec76234c7, &v21);
            v3 = v11;
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x107,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
                (const char *)(unsigned int)v11);
              goto LABEL_25;
            }
            lpMem = 0LL;
            v12 = *v21;
            v17 = 0LL;
            v18 = 1;
            v3 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, void **, int *))(v12 + 248))(
                   v21,
                   &v25,
                   &v17,
                   &v24);
            if ( v18 )
            {
              v13 = lpMem;
              lpMem = v17;
              if ( v13 )
                CZeroInitNew::operator delete(v13);
            }
            if ( v3 < 0 )
              break;
            v3 = CRegistryVerbArray::AddStateRepoVerbsHelper(
                   *a1,
                   &CLSID_AssocSyncRootShellElement,
                   v25,
                   (struct _GUID *)lpMem,
                   v24);
            if ( v3 < 0 )
              goto LABEL_22;
            v14 = lpMem;
            lpMem = 0LL;
            if ( v14 )
              CZeroInitNew::operator delete(v14);
            Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v21);
            if ( ++v8 >= v20 )
              goto LABEL_18;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10C,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
            (const char *)(unsigned int)v3);
LABEL_22:
          v16 = lpMem;
          lpMem = 0LL;
          if ( v16 )
            CZeroInitNew::operator delete(v16);
LABEL_25:
          Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v21);
        }
        else
        {
LABEL_18:
          v3 = 0;
        }
        goto LABEL_19;
      }
      v7 = 258LL;
    }
    else
    {
      v7 = 255LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (const char *)(unsigned int)v6);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFC,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (const char *)(unsigned int)v2);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
