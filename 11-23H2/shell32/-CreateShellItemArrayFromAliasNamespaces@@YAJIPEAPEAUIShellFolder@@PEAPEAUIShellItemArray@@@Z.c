/*
 * XREFs of ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z @ 0x180298BBC
 * Callers:
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180455240 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreateShellItemArrayFromAliasNamespaces(
        unsigned int a1,
        struct IShellFolder **a2,
        struct IShellItemArray **a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rdi
  HRESULT (__stdcall *QueryInterface)(IShellFolder *, const IID *const, void **); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64 *); // rdi
  unsigned int i; // esi
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, _QWORD, __int64 *); // rdi
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = a1;
  *a3 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v20);
  v6 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (_DWORD)v5 )
    {
      v9 = v5;
      do
      {
        v22 = 0LL;
        v10 = (__int64)*a2;
        QueryInterface = (*a2)->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        if ( ((int (__fastcall *)(__int64, GUID *, __int64 *))QueryInterface)(
               v10,
               &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
               &v22) >= 0 )
        {
          v19 = 0LL;
          v12 = v22;
          v13 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL);
          Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v19);
          if ( v13(v12, &v19) >= 0 )
          {
            v18 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v18) >= 0 )
            {
              for ( i = 0; i < v18; ++i )
              {
                v21 = 0LL;
                v15 = v19;
                v16 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 64LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
                if ( v16(v15, i, &v21) >= 0 )
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, v21);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
              }
            }
          }
          Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        ++a2;
        --v9;
      }
      while ( v9 );
    }
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v20)(
           v20,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_18;
    }
    v8 = 6478LL;
  }
  else
  {
    v8 = 6449LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
    (const char *)(unsigned int)v6);
LABEL_18:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v20);
  return v7;
}
