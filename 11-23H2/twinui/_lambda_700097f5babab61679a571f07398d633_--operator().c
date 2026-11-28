/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801FB974
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_ @ 0x1801F96BC (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F96BC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801B0DF0 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801ECF0C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801ED488 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801EE5AC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F3374 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_700097f5babab61679a571f07398d633_::operator()(IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, HSTRING *); // rbx
  int v6; // ebx
  unsigned int v7; // ebx
  char *StringRawBuffer; // rax
  int v9; // eax
  IUnknown *v10; // rsi
  IUnknown *v11; // r13
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // r12
  HSTRING Reserved1; // r15
  HSTRING v16; // r14
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v20; // rsi
  HSTRING v21; // rbx
  int v22; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v24; // [rsp+50h] [rbp-89h] BYREF
  HSTRING string; // [rsp+58h] [rbp-81h] BYREF
  HSTRING v26; // [rsp+60h] [rbp-79h] BYREF
  int v27; // [rsp+68h] [rbp-71h] BYREF
  IUnknown **v28; // [rsp+70h] [rbp-69h]
  const WCHAR *v29[3]; // [rsp+78h] [rbp-61h] BYREF
  const WCHAR *v30; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v31; // [rsp+98h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  HSTRING_HEADER v33; // [rsp+D8h] [rbp-1h] BYREF

  v2 = *a2;
  v28 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v26 = 0LL;
  v6 = v5(a2, &v26);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v26, &string);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v27);
      if ( v6 >= 0 )
      {
        v7 = -1;
        if ( v27 )
        {
          if ( v27 == 1 )
          {
            v7 = 11303;
          }
          else if ( v27 == 2 )
          {
            v7 = 11302;
          }
        }
        else
        {
          v7 = 11301;
        }
        memset(v29, 0, sizeof(v29));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v7 == -1 )
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v29,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)v29,
                 (HINSTANCE)&_ImageBase,
                 v7,
                 StringRawBuffer);
        v6 = v9;
        if ( v9 >= 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          v10 = *a1;
          v11 = (IUnknown *)v10[15].__vftable;
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)off_1804805B8, v12);
          v14 = v26;
          Reserved1 = (HSTRING)v13[1].Reserved.Reserved1;
          v16 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v29)[1].Reserved.Reserved1;
          v30 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v10->__vftable[5].QueryInterface)(v10);
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, &v30, v17);
          v19 = (HSTRING)v10[9].__vftable;
          v20 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v10[14].__vftable;
          v21 = (HSTRING)v18[1].Reserved.Reserved1;
          v22 = ((__int64 (__fastcall *)(IUnknown *))(*v28)->__vftable[4].Release)(*v28);
          v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v22,
                 v20,
                 v19,
                 v21,
                 v16,
                 v14,
                 Reserved1,
                 v11,
                 v28[1],
                 &v24);
          if ( v6 >= 0 && v24 )
            v6 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v28)[12].QueryInterface + 13))((*v28)[12].__vftable);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v29);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v26);
  return (unsigned int)v6;
}
