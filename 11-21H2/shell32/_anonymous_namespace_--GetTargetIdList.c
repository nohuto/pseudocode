/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x18002A05C
 * Callers:
 *     SHGetTargetFolderIDList @ 0x180029F4C (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18053AF98 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 *a1, LPITEMIDLIST *a2)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, const GUID *, GUID *); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, __int64); // rsi
  __int64 v12; // rdi
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h]
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v3 = *a1;
  v20 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *))(v3 + 24);
  v6 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v20, &punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v6);
  v18 = (int)v6;
  v7 = v5(a1, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046);
  if ( v7 >= 0 )
  {
    v21 = 0LL;
    v9 = (_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v21, &punk);
    if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v20, *v9) < 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v20 + 32LL))(v20, a2);
      v7 = v17;
      if ( v17 < 0 )
      {
        v16 = (unsigned int)v17;
        v15 = 173LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)v16,
          v18);
        goto LABEL_16;
      }
    }
    else
    {
      v10 = v21;
      punk = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)v21 + 32LL);
      v12 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&punk, v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
      v13 = v11(v10, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v12);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 168LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)(unsigned int)v13,
          v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
LABEL_16:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        goto LABEL_2;
      }
      v13 = SHGetIDListFromObject(punk, a2);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 169LL;
        goto LABEL_8;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
    }
    if ( *a2 )
    {
      v7 = 0;
      goto LABEL_16;
    }
    v7 = -2147023728;
    v15 = 176LL;
    v16 = 2147943568LL;
    goto LABEL_12;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v20);
  return (unsigned int)v7;
}
