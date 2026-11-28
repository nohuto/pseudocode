/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x180026AE0
 * Callers:
 *     SHGetTargetFolderIDList @ 0x1800267D0 (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805D8828 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 *a1, LPITEMIDLIST *a2)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, const GUID *, GUID *); // rdi
  __int64 v6; // rbx
  int v7; // ebx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, __int64); // rsi
  __int64 v12; // rdi
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v3 = *a1;
  v21 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *))(v3 + 24);
  v6 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v21, &punk);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v6);
  v18 = v6;
  v7 = v5(a1, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046);
  if ( v7 >= 0 )
  {
    v19 = 0LL;
    v9 = (_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v19, &punk);
    if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v21, *v9) < 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v21 + 32LL))(v21, a2);
      v7 = v17;
      if ( v17 < 0 )
      {
        v15 = (unsigned int)v17;
        v16 = 173LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)v15,
          v18);
        goto LABEL_10;
      }
    }
    else
    {
      v10 = v19;
      punk = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)v19 + 32LL);
      v12 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&punk, v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
      v13 = v11(v10, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v12);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 168LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)(unsigned int)v13,
          v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
LABEL_10:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        goto LABEL_2;
      }
      v13 = SHGetIDListFromObject(punk, a2);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 169LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
    }
    if ( *a2 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      v7 = 0;
      goto LABEL_2;
    }
    v7 = -2147023728;
    v16 = 176LL;
    v15 = 2147943568LL;
    goto LABEL_9;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v21);
  return (unsigned int)v7;
}
