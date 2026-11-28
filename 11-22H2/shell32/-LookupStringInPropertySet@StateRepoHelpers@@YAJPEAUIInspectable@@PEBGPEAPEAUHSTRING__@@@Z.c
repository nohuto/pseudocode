/*
 * XREFs of ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180009FB8
 * Callers:
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x180009874 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180009AC8 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18000A510 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x1802B6508 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802B6700 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18000A0B0 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StateRepoHelpers::LookupStringInPropertySet(
        StateRepoHelpers *this,
        struct IInspectable *a2,
        const unsigned __int16 *a3,
        HSTRING *a4)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, void ***); // rcx
  int v7; // eax
  void **v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  void **v12; // [rsp+20h] [rbp-20h] BYREF
  struct _GUID v13; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)&v13.Data1 = 0LL;
  v5 = StateRepoHelpers::LookupInPropertySet(
         this,
         a2,
         (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v13,
         v12);
  if ( v5 < 0 )
    goto LABEL_8;
  v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *, void ***))&v13.Data1;
  if ( !*(_QWORD *)&v13.Data1 )
  {
    v5 = -2147023728;
    v10 = 69LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v5,
      (int)v12);
    goto LABEL_8;
  }
  *(_QWORD *)a3 = 0LL;
  v12 = 0LL;
  v7 = (**v6)(v6, &GUID_fd416dfb_2a07_52eb_aae3_dfce14116c05, &v12);
  v5 = v7;
  if ( v7 < 0 )
  {
    v11 = 59LL;
    goto LABEL_11;
  }
  v7 = (*((__int64 (__fastcall **)(void **, const unsigned __int16 *))*v12 + 6))(v12, a3);
  v5 = v7;
  if ( v7 < 0 )
  {
    v11 = 60LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v7,
      (int)v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v10 = 70LL;
    goto LABEL_12;
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*((void (__fastcall **)(void **))*v8 + 2))(v8);
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v5;
}
