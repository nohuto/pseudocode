/*
 * XREFs of ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180349624
 * Callers:
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18033F4E8 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180061BA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18009B1E8 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800ECB86 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180178064 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180181560 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180328118 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18032E3D4 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ConstructStringFromCurrentDll @ 0x1803F2940 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CFilePickerController::_SetOpenFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  _QWORD *v4; // rdi
  int v5; // r14d
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  HLOCAL v9; // rsi
  int v10; // eax
  char *v11; // r12
  __int64 v12; // r15
  __int64 v13; // rbx
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // eax
  HSTRING v17; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v19; // eax
  void *v20; // r8
  int v21; // eax
  char *v22; // rcx
  __int64 v23; // rax
  bool v24; // al
  __int64 v25; // rcx
  bool v26; // zf
  HLOCAL v27; // rax
  _QWORD *v28; // r14
  int v29; // eax
  void *v30; // r8
  __int64 v31; // rdx
  int v32; // eax
  char *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  unsigned int v36; // ebx
  __int64 v37; // rbx
  __int64 v39; // [rsp+20h] [rbp-69h] BYREF
  __int64 v40; // [rsp+28h] [rbp-61h]
  __int64 v41; // [rsp+30h] [rbp-59h]
  HSTRING v42; // [rsp+38h] [rbp-51h] BYREF
  HSTRING v43; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-41h]
  __int64 v45; // [rsp+50h] [rbp-39h]
  HSTRING string; // [rsp+58h] [rbp-31h] BYREF
  char *v47; // [rsp+60h] [rbp-29h] BYREF
  __int64 v48; // [rsp+68h] [rbp-21h]
  __int64 v49; // [rsp+70h] [rbp-19h]
  __int64 v50; // [rsp+78h] [rbp-11h]
  unsigned int v51; // [rsp+80h] [rbp-9h]
  LPVOID pv; // [rsp+88h] [rbp-1h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp+7h] BYREF
  _QWORD *v54; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  char v58; // [rsp+100h] [rbp+77h]
  unsigned int v59; // [rsp+108h] [rbp+7Fh]

  v3 = a3;
  v51 = a3 + 1;
  v4 = 0LL;
  pv = 0LL;
  if ( !is_mul_ok(a3 + 1, 0x10uLL) )
  {
    v5 = -2147024362;
    goto LABEL_66;
  }
  v5 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * (a3 + 1), &pv);
  if ( v5 < 0 )
  {
    v4 = pv;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BD,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_67;
  }
  v58 = 0;
  v44 = 0;
  hMem = 0LL;
  LocalFree(0LL);
  v8 = ConstructStringFromCurrentDll(&hMem, 1051LL, v6, v7);
  v5 = v8;
  v4 = pv;
  v9 = hMem;
  if ( v8 >= 0 )
  {
    v43 = 0LL;
    v10 = Windows::Internal::String::Initialize(&v43, L"*", 1u);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C8,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v10);
LABEL_61:
      if ( v43 )
        WindowsDeleteString(v43);
      goto LABEL_63;
    }
    v11 = 0LL;
    v47 = 0LL;
    v12 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v13 = 0LL;
    v50 = 0LL;
    v14 = 0;
    v59 = 0;
    if ( (_DWORD)v3 )
    {
      v45 = 0LL;
      v54 = v4;
      while ( 1 )
      {
        v42 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v14, &v42);
        v5 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5CD,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_37;
        }
        string = 0LL;
        if ( Windows::Internal::operator!=(&v43, &v42) )
        {
          v16 = Windows::Internal::String::Concat(&v43, &v42, &string);
          v5 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5D4,
              (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v16);
            v17 = string;
            goto LABEL_34;
          }
        }
        else
        {
          Windows::Internal::String::Initialize(&string, &v43);
          v58 = 1;
          v44 = v59;
        }
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v17 = string;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v39,
                StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v5 = v19;
        if ( v19 < 0 )
          break;
        if ( v12 == v50 )
        {
          v21 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  (__int64)&v47,
                  v12 + 1,
                  v20);
          v5 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5DF,
              (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v21);
            v12 = v48;
            v11 = v47;
            goto LABEL_33;
          }
          v12 = v48;
          v11 = v47;
        }
        v48 = ++v12;
        v22 = &v11[24 * v12 - 24];
        if ( v22 )
        {
          *((_QWORD *)v22 + 1) = v40;
          *((_QWORD *)v22 + 2) = v41;
          v23 = v39;
          v39 = 0LL;
          v41 = 0LL;
          v40 = 0LL;
          *(_QWORD *)v22 = v23;
        }
        v24 = Windows::Internal::operator==(&v43, &v42);
        v25 = v45;
        v26 = !v24;
        v27 = v9;
        if ( v26 )
          v27 = *(HLOCAL *)&v11[v45];
        v28 = v54;
        *v54 = v27;
        v28[1] = *(_QWORD *)&v11[v25];
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        if ( v17 )
          WindowsDeleteString(v17);
        if ( v42 )
          WindowsDeleteString(v42);
        v14 = v59 + 1;
        v59 = v14;
        v45 += 24LL;
        v54 = v28 + 2;
        if ( v14 >= (unsigned int)v3 )
        {
          v13 = v50;
          goto LABEL_28;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5DE,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v19);
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
LABEL_34:
      if ( v17 )
        WindowsDeleteString(v17);
LABEL_37:
      if ( v42 )
        WindowsDeleteString(v42);
      goto LABEL_56;
    }
LABEL_28:
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    if ( v58 )
    {
      v36 = v44;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      v40 = -1LL;
      v41 = -1LL;
      v29 = FlattenHSTRINGVectorIntoExtensionList(a2, &v39);
      v5 = v29;
      if ( v29 < 0 )
      {
        v31 = 1517LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v29);
        goto LABEL_55;
      }
      if ( v12 == v13 )
      {
        v32 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                (__int64)&v47,
                v12 + 1,
                v30);
        v5 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5F3,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v32);
          v12 = v48;
          v11 = v47;
LABEL_55:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
LABEL_56:
          if ( v11 )
          {
            if ( v12 )
            {
              v37 = (__int64)v11;
              do
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v37);
                v37 += 24LL;
                --v12;
              }
              while ( v12 );
            }
            CoTaskMemFree(v11);
          }
          goto LABEL_61;
        }
        v12 = v48;
        v11 = v47;
      }
      v48 = ++v12;
      v33 = &v11[24 * v12 - 24];
      if ( v33 )
      {
        *((_QWORD *)v33 + 1) = v40;
        *((_QWORD *)v33 + 2) = v41;
        v34 = v39;
        v39 = 0LL;
        v41 = 0LL;
        v40 = 0LL;
        *(_QWORD *)v33 = v34;
      }
      v35 = 2 * v3;
      v4[v35] = v9;
      v4[v35 + 1] = *(_QWORD *)&v11[24 * v3];
      v36 = v3;
    }
    if ( !v58 )
      LODWORD(v3) = v51;
    v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*a1[127] + 32LL))(a1[127], (unsigned int)v3, v4);
    v5 = v29;
    if ( v29 >= 0 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1[127] + 40LL))(a1[127], v36 + 1);
      v5 = v29;
      if ( v29 >= 0 )
      {
        v5 = 0;
        goto LABEL_55;
      }
      v31 = 1533LL;
    }
    else
    {
      v31 = 1530LL;
    }
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C3,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_63:
  LocalFree(v9);
LABEL_67:
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
