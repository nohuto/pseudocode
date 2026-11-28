/*
 * XREFs of ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180211C24
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ @ 0x180012C18 (-IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180042530 (AssocCreateElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180212048 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     CreateAssocList @ 0x180272394 (CreateAssocList.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExecute::CreateAssocArrayForHostResolved(CShellExecute *this, struct IAssociationArray **a2)
{
  struct IQuerySource **v4; // r9
  const unsigned __int16 *v5; // rdx
  int StateRepositoryQuerySource; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IQuerySource **v9; // r9
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  HRESULT v18; // eax
  void *v19; // rbx
  __int64 (__fastcall *v20)(void *, GUID *, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  CLSID clsid; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v25[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a2 = 0LL;
  *(_QWORD *)v25 = 0LL;
  if ( StateRepoHelpers::IsStateRepoAuthoritative(this) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
    v10 = &pszStart;
    if ( *((_QWORD *)this + 31) )
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 31);
    if ( (int)StateRepoHelpers::CreateStateRepositoryQuerySource(*((StateRepoHelpers **)this + 14), v10, v25, v9) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
      StateRepositoryQuerySource = QuerySourceCreateFromKey(
                                     0xFFFFFFFF80000000uLL,
                                     *((_QWORD *)this + 14),
                                     0LL,
                                     &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
      v7 = StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource < 0 )
      {
        v8 = 1295LL;
        goto LABEL_12;
      }
    }
LABEL_13:
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    v11 = AssocCreateElement(&CLSID_AssocFixedProgidElement, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v28);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 1301LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v11);
LABEL_39:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      goto LABEL_40;
    }
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v28)[3])(
            v28,
            *(_QWORD *)v25);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 1303LL;
      goto LABEL_17;
    }
    v30 = 0LL;
    v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
    v14 = **v28;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v15 = v14(v13, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v30);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51B,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v15);
LABEL_38:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_39;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v16 = CreateAssocList(&v27);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 1311LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v16);
LABEL_37:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_38;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 56LL))(v27, v30);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 1313LL;
      goto LABEL_24;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    clsid = CLSID_QueryAssociations;
    v18 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
    v7 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x524,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v18);
LABEL_36:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_37;
    }
    v26 = 0LL;
    v19 = ppv;
    v20 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v21 = v20(v19, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v26);
    v7 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, v27);
      v7 = v21;
      if ( v21 >= 0 )
      {
        v21 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAssociationArray **))v26)(
                v26,
                &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                a2);
        v7 = v21;
        if ( v21 >= 0 )
        {
          v7 = 0;
          goto LABEL_35;
        }
        v22 = 1322LL;
      }
      else
      {
        v22 = 1320LL;
      }
    }
    else
    {
      v22 = 1319LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v21);
LABEL_35:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    goto LABEL_36;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
  if ( (int)QuerySourceCreateFromKey(
              0xFFFFFFFF80000000uLL,
              *((_QWORD *)this + 14),
              0LL,
              &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac) >= 0 )
    goto LABEL_13;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
  v5 = &pszStart;
  if ( *((_QWORD *)this + 31) )
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 31);
  StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                 *((StateRepoHelpers **)this + 14),
                                 v5,
                                 v25,
                                 v4);
  v7 = StateRepositoryQuerySource;
  if ( StateRepositoryQuerySource >= 0 )
    goto LABEL_13;
  v8 = 1286LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (const char *)(unsigned int)StateRepositoryQuerySource);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
  return v7;
}
