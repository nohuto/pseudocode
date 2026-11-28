/*
 * XREFs of ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180272CCC
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x18000B4C0 (AssocCreateElement.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1802730A0 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     CreateAssocList @ 0x1802B5774 (CreateAssocList.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExecute::CreateAssocArrayForHostResolved(CShellExecute *this, struct IAssociationArray **a2)
{
  struct IQuerySource **v4; // r9
  const unsigned __int16 *v5; // rdx
  int StateRepositoryQuerySource; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  HRESULT v15; // eax
  void *v16; // rbx
  __int64 (__fastcall *v17)(void *, GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  CLSID clsid; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 v27[4]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a2 = 0LL;
  *(_QWORD *)v27 = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v27);
  if ( (int)QuerySourceCreateFromKey(
              0xFFFFFFFF80000000uLL,
              *((_QWORD *)this + 13),
              0LL,
              &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
              v27) >= 0 )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v27);
  v5 = &pszStart;
  if ( *((_QWORD *)this + 70) )
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 70);
  StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                 *((StateRepoHelpers **)this + 13),
                                 v5,
                                 v27,
                                 v4);
  v7 = StateRepositoryQuerySource;
  if ( StateRepositoryQuerySource >= 0 )
  {
LABEL_6:
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    v8 = AssocCreateElement(&CLSID_AssocFixedProgidElement, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v22);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 1259LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v8);
LABEL_9:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      goto LABEL_32;
    }
    v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v22)[3])(
           v22,
           *(_QWORD *)v27);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 1261LL;
      goto LABEL_8;
    }
    v24 = 0LL;
    v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
    v11 = **v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    v12 = v11(v10, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v24);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F1,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      goto LABEL_9;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    v13 = CreateAssocList(&v23);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 56LL))(v23, v24);
      v7 = v13;
      if ( v13 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        clsid = CLSID_QueryAssociations;
        v15 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
        v7 = v15;
        if ( v15 >= 0 )
        {
          v25 = 0LL;
          v16 = ppv;
          v17 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          v18 = v17(v16, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v25);
          v7 = v18;
          if ( v18 >= 0 )
          {
            v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, v23);
            v7 = v18;
            if ( v18 >= 0 )
            {
              v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAssociationArray **))v25)(
                      v25,
                      &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                      a2);
              v7 = v18;
              if ( v18 >= 0 )
              {
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
                v7 = 0;
                goto LABEL_32;
              }
              v19 = 1280LL;
            }
            else
            {
              v19 = 1278LL;
            }
          }
          else
          {
            v19 = 1277LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4FA,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
            (const char *)(unsigned int)v15);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        goto LABEL_18;
      }
      v14 = 1271LL;
    }
    else
    {
      v14 = 1269LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v13);
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4DC,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (const char *)(unsigned int)StateRepositoryQuerySource);
LABEL_32:
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v27);
  return v7;
}
