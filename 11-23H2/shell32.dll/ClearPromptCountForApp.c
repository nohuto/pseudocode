/*
 * XREFs of ?ClearPromptCountForApp@@YAJPEBG0@Z
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateAssocHandler
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ClearPromptCountForApp(const unsigned __int16 *a1, WCHAR *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v4 = SHCreateAssocHandler(64, a1, a2, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    v7 = **v12;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v8 = v7(v6, &GUID_2ad6d87e_5a40_400c_a06f_e25378b17013, &v11);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
      v5 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        v5 = 0;
        goto LABEL_9;
      }
      v9 = 1880LL;
    }
    else
    {
      v9 = 1879LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1876LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v5;
}
