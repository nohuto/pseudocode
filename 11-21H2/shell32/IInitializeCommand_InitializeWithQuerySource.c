/*
 * XREFs of IInitializeCommand_InitializeWithQuerySource @ 0x180010E38
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x180010B24 (IInitializeCommand_InitializeWithAssocElement.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  unsigned int v17; // edi
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, _QWORD); // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v27 = 0LL;
  v6 = **a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  v7 = v6(a1, &GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v27);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC0,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v7,
      v23);
    goto LABEL_8;
  }
  v26 = 0LL;
  v9 = **a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v10 = v9(a3, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v26);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC3,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v10,
      v23);
    goto LABEL_7;
  }
  v25 = 0LL;
  v11 = v26;
  v12 = *(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v26 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v25);
  v13 = v12(v11, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v25);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC6,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v13,
      v23);
    goto LABEL_6;
  }
  v24 = 0LL;
  v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
  v15 = **v25;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v24);
  v16 = v15(v14, &GUID_e79c92d4_ee51_4049_9bf4_f1263c15f63f, &v24);
  v17 = v16;
  v8 = -2147467262;
  if ( v16 != -2147467262 )
  {
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1ACC,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v16,
        v23);
      v8 = v17;
      goto LABEL_5;
    }
    v23 = 0LL;
    v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
    v20 = **v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v23);
    v21 = v20(v19, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v23);
    v8 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 24LL))(v27, a2, v23);
      v8 = v21;
      if ( v21 >= 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v23);
        goto LABEL_5;
      }
      v22 = 6866LL;
    }
    else
    {
      v22 = 6864LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v21,
      v23);
    goto LABEL_19;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v24);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v25);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  return v8;
}
