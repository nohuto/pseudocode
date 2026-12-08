/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  IUnknown *lpVtbl; // r13
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // r12
  HSTRING Reserved1; // r15
  HSTRING v15; // r14
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v18; // rsi
  HSTRING v19; // rbx
  int v20; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v22; // [rsp+50h] [rbp-89h] BYREF
  HSTRING string; // [rsp+58h] [rbp-81h] BYREF
  HSTRING v24; // [rsp+60h] [rbp-79h] BYREF
  int v25; // [rsp+68h] [rbp-71h] BYREF
  IUnknown **v26; // [rsp+70h] [rbp-69h]
  HSTRING_HEADER v27; // [rsp+78h] [rbp-61h] BYREF
  const WCHAR *v28; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v29; // [rsp+98h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  HSTRING_HEADER v31; // [rsp+D8h] [rbp-1h] BYREF

  v2 = *a2;
  v26 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v24 = 0LL;
  v6 = v5(a2, &v24);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v24, &string);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v25);
      if ( v6 >= 0 )
      {
        v7 = -1;
        if ( v25 )
        {
          if ( v25 == 1 )
          {
            v7 = 11303;
          }
          else if ( v25 == 2 )
          {
            v7 = 11302;
          }
        }
        else
        {
          v7 = 11301;
        }
        memset(&v27, 0, sizeof(v27));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v7 == -1 )
        {
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v27,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (__int64)&v27,
                 (HINSTANCE)&_ImageBase,
                 v7,
                 StringRawBuffer);
        }
        v6 = v9;
        if ( v9 >= 0 )
        {
          v22 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
          v10 = *a1;
          lpVtbl = (IUnknown *)v10[15].lpVtbl;
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)off_1804805B8);
          v13 = v24;
          Reserved1 = (HSTRING)v12[1].Reserved.Reserved1;
          v15 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)&v27)[1].Reserved.Reserved1;
          v28 = (const WCHAR *)((__int64 (__fastcall *)(IUnknown *))v10->lpVtbl[5].QueryInterface)(v10);
          v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v28);
          v17 = (HSTRING)v10[9].lpVtbl;
          v18 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v10[14].lpVtbl;
          v19 = (HSTRING)v16[1].Reserved.Reserved1;
          v20 = ((__int64 (__fastcall *)(IUnknown *))(*v26)->lpVtbl[4].Release)(*v26);
          v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v20,
                 v18,
                 v17,
                 v19,
                 v15,
                 v13,
                 Reserved1,
                 lpVtbl,
                 v26[1],
                 &v22);
          if ( v6 >= 0 && v22 )
          {
            v6 = (*((__int64 (__fastcall **)(IUnknownVtbl *))(*v26)[12].lpVtbl->QueryInterface + 13))((*v26)[12].lpVtbl);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v27);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v24);
  return (unsigned int)v6;
}
