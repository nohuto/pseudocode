/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64 *, HSTRING *); // rbx
  IUnknown *v7; // rsi
  IUnknown *lpVtbl; // r13
  HSTRING_HEADER *v9; // rax
  HSTRING v10; // r15
  HSTRING v11; // r12
  HSTRING Reserved1; // r14
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // rsi
  HSTRING v16; // rbx
  int v17; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v19; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-51h] BYREF
  int v21; // [rsp+60h] [rbp-49h] BYREF
  IUnknown **v22; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h] BYREF
  const WCHAR *v24; // [rsp+78h] [rbp-31h] BYREF
  HSTRING_HEADER v25; // [rsp+80h] [rbp-29h] BYREF
  HSTRING_HEADER v26; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v22 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v21);
  if ( v5 >= 0 && v21 == 1 )
  {
    v6 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
    WindowsDeleteString(0LL);
    v20 = 0LL;
    v5 = v6(a2, &v20);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v20, &string);
      if ( v5 >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v7 = *a1;
        lpVtbl = (IUnknown *)v7[15].lpVtbl;
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)off_1804805B8);
        v10 = v20;
        v11 = string;
        Reserved1 = (HSTRING)v9[1].Reserved.Reserved1;
        v24 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v7->lpVtbl[5].QueryInterface)(v7);
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v24);
        v14 = (HSTRING)v7[9].lpVtbl;
        v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[14].lpVtbl;
        v16 = (HSTRING)v13[1].Reserved.Reserved1;
        v17 = ((__int64 (__fastcall *)(IUnknown *))(*v22)->lpVtbl[4].Release)(*v22);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v17,
               v15,
               v14,
               v16,
               v11,
               v10,
               Reserved1,
               lpVtbl,
               v22[1],
               &v19);
        if ( v5 >= 0 && v19 )
        {
          v5 = (*((__int64 (__fastcall **)(IUnknownVtbl *))(*v22)[12].lpVtbl->QueryInterface + 13))((*v22)[12].lpVtbl);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v20);
  }
  return (unsigned int)v5;
}
