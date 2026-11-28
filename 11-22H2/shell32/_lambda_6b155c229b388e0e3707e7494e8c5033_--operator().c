/*
 * XREFs of _lambda_6b155c229b388e0e3707e7494e8c5033_::operator() @ 0x180111300
 * Callers:
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x1801115C4 (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     _anonymous_namespace_::details::IUnknown_SetOptions @ 0x180112760 (_anonymous_namespace_--details--IUnknown_SetOptions.c)
 *     _anonymous_namespace_::details::InitializeAndAddACLMRU @ 0x180112818 (_anonymous_namespace_--details--InitializeAndAddACLMRU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_6b155c229b388e0e3707e7494e8c5033_::operator()(LPVOID **a1)
{
  LPVOID *ppv; // rbx
  LPVOID v3; // rcx
  HRESULT Instance; // eax
  unsigned int v5; // edi
  LPVOID v7; // rcx
  __int64 (__fastcall **v8)(LPVOID, GUID *, __int64 *); // rax
  int v9; // eax
  unsigned int v10; // ebx
  _BYTE *v11; // rbx
  LPVOID v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  ppv = *a1;
  v3 = **a1;
  *ppv = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  Instance = CoCreateInstance(&CLSID_ACLMulti, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    v7 = *ppv;
    v8 = *(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))*ppv;
    v13 = 0LL;
    v9 = (*v8)(v7, &GUID_00bb2761_6a77_11d0_a535_00c04fd7d062, &v13);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = a1[1];
      if ( (*v11 & 4) != 0
        && (int)anonymous_namespace_::details::InitializeAndAddACLMRU(
                  v13,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") >= 0
        && (int)anonymous_namespace_::details::InitializeAndAddACLMRU(
                  v13,
                  L"Software\\Microsoft\\Internet Explorer\\TypedURLs") >= 0 )
      {
        anonymous_namespace_::details::InitializeAndAddACLMRU(
          v13,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths");
      }
      if ( (*v11 & 2) != 0 )
      {
        v12 = 0LL;
        if ( CoCreateInstance(&CLSID_ACLHistory, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v13 + 24LL))(v13, v12);
          anonymous_namespace_::details::IUnknown_SetOptions(v12, *(unsigned int *)a1[2]);
        }
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v12);
      }
      if ( (*v11 & 0x31) != 0 )
      {
        v12 = 0LL;
        if ( CoCreateInstance(&CLSID_ACListISF, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v13 + 24LL))(v13, v12);
          anonymous_namespace_::details::IUnknown_SetOptions(v12, *(unsigned int *)a1[2]);
        }
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v12);
      }
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (int)"shell\\shell32\\rundlg.cpp",
        (const char *)(unsigned int)v9);
    }
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v13);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
}
