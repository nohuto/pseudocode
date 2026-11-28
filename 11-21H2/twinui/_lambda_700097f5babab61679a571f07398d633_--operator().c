/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801DF098
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_ @ 0x1801DCE80 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801DCE80.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180195840 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801D0ADC (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801D1068 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D20E4 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801D6B80 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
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
  unsigned int v16; // r8d
  HSTRING v17; // r14
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v21; // rsi
  HSTRING v22; // rbx
  int v23; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v25; // [rsp+50h] [rbp-89h] BYREF
  HSTRING string; // [rsp+58h] [rbp-81h] BYREF
  HSTRING v27; // [rsp+60h] [rbp-79h] BYREF
  int v28; // [rsp+68h] [rbp-71h] BYREF
  IUnknown **v29; // [rsp+70h] [rbp-69h]
  const WCHAR *v30[3]; // [rsp+78h] [rbp-61h] BYREF
  const WCHAR *v31; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v32; // [rsp+98h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  HSTRING_HEADER v34; // [rsp+D8h] [rbp-1h] BYREF

  v2 = *a2;
  v29 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v27 = 0LL;
  v6 = v5(a2, &v27);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v27, &string);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v28);
      if ( v6 >= 0 )
      {
        v7 = -1;
        if ( v28 )
        {
          if ( v28 == 1 )
          {
            v7 = 11303;
          }
          else if ( v28 == 2 )
          {
            v7 = 11302;
          }
        }
        else
        {
          v7 = 11301;
        }
        memset(v30, 0, sizeof(v30));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v7 == -1 )
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v30,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)v30,
                 (HINSTANCE)&_ImageBase,
                 v7,
                 StringRawBuffer);
        v6 = v9;
        if ( v9 >= 0 )
        {
          v25 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
          v10 = *a1;
          v11 = (IUnknown *)v10[15].__vftable;
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)off_18047E028, v12);
          v14 = v27;
          Reserved1 = (HSTRING)v13[1].Reserved.Reserved1;
          v17 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v30, v16)[1].Reserved.Reserved1;
          v31 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v10->__vftable[5].QueryInterface)(v10);
          v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v31, v18);
          v20 = (HSTRING)v10[9].__vftable;
          v21 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v10[14].__vftable;
          v22 = (HSTRING)v19[1].Reserved.Reserved1;
          v23 = ((__int64 (__fastcall *)(IUnknown *))(*v29)->__vftable[4].Release)(*v29);
          v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v23,
                 v21,
                 v20,
                 v22,
                 v17,
                 v14,
                 Reserved1,
                 v11,
                 v29[1],
                 &v25);
          if ( v6 >= 0 && v25 )
            v6 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v29)[12].QueryInterface + 13))((*v29)[12].__vftable);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v30);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v27);
  return (unsigned int)v6;
}
