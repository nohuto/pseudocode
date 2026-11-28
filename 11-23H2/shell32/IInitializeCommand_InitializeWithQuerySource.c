/*
 * XREFs of IInitializeCommand_InitializeWithQuerySource @ 0x1802A3208
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x1802A3084 (IInitializeCommand_InitializeWithAssocElement.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IInitializeCommand_InitializeWithQuerySource(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, GUID *, _QWORD); // rdi
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, _QWORD); // rdi
  int v16; // eax
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, _QWORD); // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v26 = 0LL;
  v6 = **a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v7 = v6(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v26);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v22 = 0LL;
    v9 = **a3;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v10 = v9(a3, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v22);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AFD,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      goto LABEL_20;
    }
    v23 = 0LL;
    v11 = v22;
    v12 = *(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v22 + 32LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v23);
    v13 = v12(v11, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v23);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B00,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v13);
LABEL_18:
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v23);
      goto LABEL_19;
    }
    v24 = 0LL;
    v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    v15 = **v23;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    v16 = v15(v14, &GUID_e79c92d4_ee51_4049_9bf4_f1263c15f63f, &v24);
    v8 = v16;
    if ( v16 == -2147467262 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      v8 = -2147467262;
      goto LABEL_20;
    }
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B06,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v16);
LABEL_17:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      goto LABEL_18;
    }
    v25 = 0LL;
    v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
    v18 = **v24;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v25);
    v19 = v18(v17, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v25);
    v8 = v19;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, a2, v25);
      v8 = v19;
      if ( v19 >= 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v25);
        goto LABEL_17;
      }
      v20 = 6924LL;
    }
    else
    {
      v20 = 6922LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AFA,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
    (const char *)(unsigned int)v7);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  return v8;
}
