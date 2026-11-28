/*
 * XREFs of _lambda_9cff80a683c13232479ab659ff73c7ea_::operator() @ 0x1801FBC1C
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea__&_ @ 0x1801F945C (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F945C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801ED488 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F3374 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_9cff80a683c13232479ab659ff73c7ea_::operator()(IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, HSTRING *); // rbx
  int v6; // ebx
  IUnknown *v7; // rsi
  IUnknown *v8; // r13
  HSTRING v9; // r14
  HSTRING v10; // r15
  HSTRING v11; // r12
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // rsi
  HSTRING Reserved1; // rbx
  int v17; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v19; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-41h] BYREF
  IUnknown **v21; // [rsp+60h] [rbp-39h]
  HSTRING string; // [rsp+68h] [rbp-31h] BYREF
  const WCHAR *v23; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v25; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER v26; // [rsp+98h] [rbp-1h] BYREF

  v2 = *a2;
  v21 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v20 = 0LL;
  v6 = v5(a2, &v20);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v20, &string);
    if ( v6 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      v7 = *a1;
      v8 = (IUnknown *)v7[15].__vftable;
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
      v9 = v25;
      v10 = v20;
      v11 = string;
      v23 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v7->__vftable[5].QueryInterface)(v7);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v23, v12);
      v14 = (HSTRING)v7[9].__vftable;
      v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[14].__vftable;
      Reserved1 = (HSTRING)v13[1].Reserved.Reserved1;
      v17 = ((__int64 (__fastcall *)(IUnknown *))(*v21)->__vftable[4].Release)(*v21);
      v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v17,
             v15,
             v14,
             Reserved1,
             v11,
             v10,
             v9,
             v8,
             v21[1],
             &v19);
      if ( v6 >= 0 && v19 )
        v6 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v21)[12].QueryInterface + 13))((*v21)[12].__vftable);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v20);
  return (unsigned int)v6;
}
