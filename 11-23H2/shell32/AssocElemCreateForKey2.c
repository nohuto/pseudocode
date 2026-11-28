/*
 * XREFs of AssocElemCreateForKey2 @ 0x1802B6E2C
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x18000B2A8 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x18000B4C0 (AssocCreateElement.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocElemCreateForKey2(const GUID *a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  int v17[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a5 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v8 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v17);
    v10 = QuerySourceCreateFromKey(a2, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v17);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 771LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v17);
      goto LABEL_17;
    }
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v19)[3])(
            v19,
            *(_QWORD *)v17);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 772LL;
      goto LABEL_5;
    }
    v18 = 0LL;
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
    v13 = **v19;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    v14 = v13(v12, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v18);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, a3);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v18)(
                v18,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                a5);
        v9 = v14;
        if ( v14 >= 0 )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
          goto LABEL_16;
        }
        v15 = 777LL;
      }
      else
      {
        v15 = 776LL;
      }
    }
    else
    {
      v15 = 775LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x301,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return v9;
}
