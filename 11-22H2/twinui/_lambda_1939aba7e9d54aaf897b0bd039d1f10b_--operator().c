/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801FBC28
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801F9A8C (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F9A8C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801ED9F8 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F38E4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64 *, HSTRING *); // rbx
  IUnknown *v7; // rsi
  IUnknown *v8; // r13
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r15
  HSTRING v12; // r12
  HSTRING Reserved1; // r14
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v17; // rsi
  HSTRING v18; // rbx
  int v19; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v21; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v22; // [rsp+58h] [rbp-51h] BYREF
  int v23; // [rsp+60h] [rbp-49h] BYREF
  IUnknown **v24; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h] BYREF
  const WCHAR *v26; // [rsp+78h] [rbp-31h] BYREF
  HSTRING_HEADER v27; // [rsp+80h] [rbp-29h] BYREF
  HSTRING_HEADER v28; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v24 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v23);
  if ( v5 >= 0 && v23 == 1 )
  {
    v6 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
    WindowsDeleteString(0LL);
    v22 = 0LL;
    v5 = v6(a2, &v22);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v22, &string);
      if ( v5 >= 0 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        v7 = *a1;
        v8 = (IUnknown *)v7[15].__vftable;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)off_1804815B8, v9);
        v11 = v22;
        v12 = string;
        Reserved1 = (HSTRING)v10[1].Reserved.Reserved1;
        v26 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v7->__vftable[5].QueryInterface)(v7);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v26, v14);
        v16 = (HSTRING)v7[9].__vftable;
        v17 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[14].__vftable;
        v18 = (HSTRING)v15[1].Reserved.Reserved1;
        v19 = ((__int64 (__fastcall *)(IUnknown *))(*v24)->__vftable[4].Release)(*v24);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v19,
               v17,
               v16,
               v18,
               v12,
               v11,
               Reserved1,
               v8,
               v24[1],
               &v21);
        if ( v5 >= 0 && v21 )
          v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v24)[12].QueryInterface + 13))((*v24)[12].__vftable);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v22);
  }
  return (unsigned int)v5;
}
