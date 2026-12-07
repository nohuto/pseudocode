/*
 * XREFs of _anonymous_namespace_::GetTargetIdList
 * Callers:
 *     SHGetTargetFolderIDList
 * Callees:
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIDListFromObject
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 *a1, LPITEMIDLIST *a2)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  __int64 **v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, __int64 *); // rsi
  __int64 *v12; // rdi
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v3 = *a1;
  v20 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v3 + 24);
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v20, &punk);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v6);
  v7 = v5(a1, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, v6);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v9 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v18, &punk);
    if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v20, *v9) < 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), LPITEMIDLIST *))(*v20)[4])(
              v20,
              a2);
      v7 = v17;
      if ( v17 < 0 )
      {
        v15 = (unsigned int)v17;
        v16 = 173LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)v15);
        goto LABEL_10;
      }
    }
    else
    {
      v10 = v18;
      punk = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL);
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&punk,
                          &v21);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
      v13 = v11(v10, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v12);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 168LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
LABEL_10:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        goto LABEL_2;
      }
      v13 = SHGetIDListFromObject(punk, a2);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 169LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    }
    if ( *a2 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      v7 = 0;
      goto LABEL_2;
    }
    v7 = -2147023728;
    v16 = 176LL;
    v15 = 2147943568LL;
    goto LABEL_9;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v7;
}
