/*
 * XREFs of ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180273760
 * Callers:
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x180272448 (--R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall StateRepoHelpers::GetQueryAssociationBrokerService(
        StateRepoHelpers *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)&a2->Data1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_3480a401_bde9_4407_bc02_798a866ac051,
         0LL,
         0x404u,
         &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, const struct _GUID *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &SID_QueryAssociationBroker,
           &GUID_5cb6a5e8_dfa2_599c_bbcb_5cdfb401649f,
           a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v5;
  }
}
