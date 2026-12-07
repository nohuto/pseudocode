/*
 * XREFs of _lambda_9cff80a683c13232479ab659ff73c7ea_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_9cff80a683c13232479ab659ff73c7ea_::operator()(IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, HSTRING *); // rbx
  int v6; // ebx
  IUnknown *v7; // rsi
  IUnknown *lpVtbl; // r13
  HSTRING v9; // r14
  HSTRING v10; // r15
  HSTRING v11; // r12
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // rsi
  HSTRING Reserved1; // rbx
  int v16; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v18; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v19; // [rsp+58h] [rbp-41h] BYREF
  IUnknown **v20; // [rsp+60h] [rbp-39h]
  HSTRING string; // [rsp+68h] [rbp-31h] BYREF
  const WCHAR *v22; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v24; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER v25; // [rsp+98h] [rbp-1h] BYREF

  v2 = *a2;
  v20 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v19 = 0LL;
  v6 = v5(a2, &v19);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v19, &string);
    if ( v6 >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      v7 = *a1;
      lpVtbl = (IUnknown *)v7[15].lpVtbl;
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
      v9 = v24;
      v10 = v19;
      v11 = string;
      v22 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v7->lpVtbl[5].QueryInterface)(v7);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v22);
      v13 = (HSTRING)v7[9].lpVtbl;
      v14 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[14].lpVtbl;
      Reserved1 = (HSTRING)v12[1].Reserved.Reserved1;
      v16 = ((__int64 (__fastcall *)(IUnknown *))(*v20)->lpVtbl[4].Release)(*v20);
      v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v16,
             v14,
             v13,
             Reserved1,
             v11,
             v10,
             v9,
             lpVtbl,
             v20[1],
             &v18);
      if ( v6 >= 0 && v18 )
      {
        v6 = (*((__int64 (__fastcall **)(IUnknownVtbl *))(*v20)[12].lpVtbl->QueryInterface + 13))((*v20)[12].lpVtbl);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v19);
  return (unsigned int)v6;
}
