/*
 * XREFs of ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800ECB86
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180349624 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x180349C28 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180136D34 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18013EB04 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180181560 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180328118 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FlattenHSTRINGVectorIntoExtensionList(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // edi
  int v9; // eax
  PCWSTR StringRawBuffer; // rax
  unsigned int v11; // edx
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v18; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v20; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v18 = 0;
  v20 = 0LL;
  v4 = Windows::Internal::String::Initialize((Windows::Internal::String *)&v20, L"*", 1u);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 54LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_21;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 55LL;
    goto LABEL_5;
  }
  v7 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v8 = 0;
  if ( v18 )
  {
    while ( 1 )
    {
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v8, &string);
      v5 = v9;
      if ( v9 < 0 )
        break;
      if ( (unsigned __int8)Windows::Internal::operator!=(&string, &v20) )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
               &v14,
               L"*",
               1LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v13 = 67LL;
          goto LABEL_28;
        }
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             &v14,
             StringRawBuffer);
      v5 = v9;
      if ( v9 < 0 )
      {
        v13 = 69LL;
        goto LABEL_28;
      }
      v11 = v18;
      if ( v18 && v8 != v18 - 1 )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
               &v14,
               L";",
               1LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v13 = 72LL;
          goto LABEL_28;
        }
        v11 = v18;
      }
      if ( string )
      {
        WindowsDeleteString(string);
        v11 = v18;
      }
      if ( ++v8 >= v11 )
      {
        v7 = v14;
        goto LABEL_19;
      }
    }
    v13 = 62LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
    if ( string )
      WindowsDeleteString(string);
  }
  else
  {
LABEL_19:
    v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    *a2 = v7;
    v5 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
LABEL_21:
  if ( v20 )
    WindowsDeleteString(v20);
  return v5;
}
