/*
 * XREFs of MsixvcUpdatePolicyInternal
 * Callers:
 *     MsixvcUpdatePolicyString
 *     MsixvcUpdatePolicyUInt64
 * Callees:
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=66
__int64 __fastcall MsixvcUpdatePolicyInternal(
        const WCHAR *a1,
        const WCHAR *a2,
        unsigned int a3,
        const WCHAR *a4,
        __int64 a5)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  HRESULT v12; // eax
  void *v13; // rdx
  __int64 v14; // r8
  IUnknown *v15; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  int v19; // eax
  HRESULT v20; // eax
  HSTRING v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, PVOID, _QWORD, int *); // rdi
  HSTRING_HEADER *v26; // rax
  HRESULT v27; // eax
  HSTRING v28; // rbx
  __int64 v29; // rcx
  const WCHAR *v30; // rcx
  unsigned __int64 v31; // r9
  const WCHAR *v32; // rbx
  __int64 (__fastcall *v33)(const WCHAR *, PVOID); // rdi
  HSTRING_HEADER *v34; // rax
  const WCHAR *v35; // rbx
  __int64 (__fastcall *v36)(const WCHAR *, PVOID); // rdi
  HSTRING_HEADER *v37; // rax
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, PVOID); // rdi
  HSTRING_HEADER *v40; // rax
  const WCHAR *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  IUnknown *v44; // rcx
  int v46[2]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v47[8]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v48; // [rsp+50h] [rbp-41h] BYREF
  __int64 v49; // [rsp+58h] [rbp-39h] BYREF
  IUnknown *pProxy; // [rsp+60h] [rbp-31h] BYREF
  const WCHAR *v51; // [rsp+68h] [rbp-29h] BYREF
  int v52; // [rsp+70h] [rbp-21h] BYREF
  const WCHAR *v53; // [rsp+78h] [rbp-19h] BYREF
  const WCHAR *v54; // [rsp+80h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-9h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v51 = a1;
  v53 = a2;
  v54 = a4;
  pProxy = 0LL;
  v49 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419,
                        (__int64)&pProxy);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = (unsigned int)ActivationFactory;
    v11 = 51LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)v10);
    goto LABEL_65;
  }
  v12 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x40u);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, v13, v14, (const char *)(unsigned int)v12);
  }
  v15 = pProxy;
  AddRef = pProxy->lpVtbl[17].AddRef;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v51);
  v18 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, PVOID, __int64 *))AddRef)(
          v15,
          0LL,
          v17[1].Reserved.Reserved1,
          &v49);
  v9 = v18;
  if ( v18 < 0 )
  {
    v10 = (unsigned int)v18;
    v11 = 53LL;
    goto LABEL_14;
  }
  if ( (int)IsDeveloperModeEnabled((__int64)&v52) < 0 || !v52 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v49 + 416LL))(v49, v47);
    v9 = v19;
    if ( v19 < 0 )
    {
      v10 = (unsigned int)v19;
      v11 = 62LL;
      goto LABEL_14;
    }
    if ( !v47[0] )
    {
      v9 = -2147024809;
      v10 = 2147942487LL;
      v11 = 63LL;
      goto LABEL_14;
    }
  }
  v48 = 0LL;
  *(_QWORD *)v46 = 0LL;
  string = 0LL;
  v20 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackagePolicy", 0x2Eu, &hstringHeader, &string);
  if ( v20 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    JUMPOUT(0x1800054C9LL);
  }
  v21 = string;
  if ( v48 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v22 = RoGetActivationFactory((__int64)v21, (__int64)&GUID_93b105c2_0759_4c56_b8da_6e8f72ac464e, (__int64)&v48);
  v9 = v22;
  if ( v22 < 0 )
  {
    v23 = 68LL;
LABEL_58:
    v31 = (unsigned int)v22;
    goto LABEL_59;
  }
  v24 = v48;
  v25 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _QWORD, int *))(*(_QWORD *)v48 + 728LL);
  v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v53);
  v22 = v25(v24, v49, v26[1].Reserved.Reserved1, a3, v46);
  v9 = v22;
  if ( v22 < 0 )
  {
    v23 = 69LL;
    goto LABEL_58;
  }
  if ( *(_QWORD *)v46 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v46 + 216LL))(*(_QWORD *)v46, a5);
    v9 = v22;
    if ( v22 < 0 )
    {
      v23 = 92LL;
      goto LABEL_58;
    }
    if ( a4 )
    {
      v38 = *(_QWORD *)v46;
      v39 = *(__int64 (__fastcall **)(__int64, PVOID))(**(_QWORD **)v46 + 200LL);
      v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v54);
      v22 = v39(v38, v40[1].Reserved.Reserved1);
      v9 = v22;
      if ( v22 < 0 )
      {
        v23 = 96LL;
        goto LABEL_58;
      }
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v46 + 184LL))(*(_QWORD *)v46);
      v9 = v22;
      if ( v22 < 0 )
      {
        v23 = 100LL;
        goto LABEL_58;
      }
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 56LL))(v48, *(_QWORD *)v46);
    v9 = v22;
    if ( v22 < 0 )
    {
      v23 = 103LL;
      goto LABEL_58;
    }
    goto LABEL_60;
  }
  string = 0LL;
  v27 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackagePolicy", 0x2Eu, &hstringHeader, &string);
  if ( v27 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
    __debugbreak();
  }
  v28 = string;
  v29 = *(_QWORD *)v46;
  if ( *(_QWORD *)v46 )
  {
    *(_QWORD *)v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  *(_QWORD *)v46 = 0LL;
  v9 = RoActivateInstance((__int64)v28, (__int64)&v51);
  if ( v9 >= 0 )
  {
    if ( *(_QWORD *)&GUID_d8cc81b3_171d_4e8b_8663_79cc87408d04.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_d8cc81b3_171d_4e8b_8663_79cc87408d04.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v30 = v51;
      *(_QWORD *)v46 = v51;
      goto LABEL_32;
    }
    v9 = (**(__int64 (__fastcall ***)(const WCHAR *, GUID *, int *))v51)(
           v51,
           &GUID_d8cc81b3_171d_4e8b_8663_79cc87408d04,
           v46);
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v30 = *(const WCHAR **)v46;
LABEL_32:
  if ( v9 >= 0 )
  {
    v22 = (*(__int64 (__fastcall **)(const WCHAR *, __int64))(*(_QWORD *)v30 + 136LL))(v30, v49);
    v9 = v22;
    if ( v22 < 0 )
    {
      v23 = 74LL;
      goto LABEL_58;
    }
    v32 = *(const WCHAR **)v46;
    v33 = *(__int64 (__fastcall **)(const WCHAR *, PVOID))(**(_QWORD **)v46 + 152LL);
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v53);
    v22 = v33(v32, v34[1].Reserved.Reserved1);
    v9 = v22;
    if ( v22 < 0 )
    {
      v23 = 75LL;
      goto LABEL_58;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v46 + 168LL))(*(_QWORD *)v46, a3);
    v9 = v22;
    if ( v22 < 0 )
    {
      v23 = 76LL;
      goto LABEL_58;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v46 + 216LL))(*(_QWORD *)v46, a5);
    v9 = v22;
    if ( v22 < 0 )
    {
      v23 = 77LL;
      goto LABEL_58;
    }
    if ( a4 )
    {
      v35 = *(const WCHAR **)v46;
      v36 = *(__int64 (__fastcall **)(const WCHAR *, PVOID))(**(_QWORD **)v46 + 200LL);
      v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v54);
      v22 = v36(v35, v37[1].Reserved.Reserved1);
      v9 = v22;
      if ( v22 < 0 )
      {
        v23 = 81LL;
        goto LABEL_58;
      }
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v46 + 184LL))(*(_QWORD *)v46);
      v9 = v22;
      if ( v22 < 0 )
      {
        v23 = 85LL;
        goto LABEL_58;
      }
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 48LL))(v48, *(_QWORD *)v46);
    v9 = v22;
    if ( v22 < 0 )
    {
      v23 = 88LL;
      goto LABEL_58;
    }
LABEL_60:
    v9 = 0;
    goto LABEL_61;
  }
  v31 = (unsigned int)v9;
  v23 = 73LL;
LABEL_59:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
    (const char *)v31);
LABEL_61:
  v41 = *(const WCHAR **)v46;
  if ( *(_QWORD *)v46 )
  {
    *(_QWORD *)v46 = 0LL;
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v42 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
LABEL_65:
  v43 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = pProxy;
  if ( pProxy )
  {
    pProxy = 0LL;
    ((void (__fastcall *)(IUnknown *))v44->lpVtbl->Release)(v44);
  }
  return (unsigned int)v9;
}
