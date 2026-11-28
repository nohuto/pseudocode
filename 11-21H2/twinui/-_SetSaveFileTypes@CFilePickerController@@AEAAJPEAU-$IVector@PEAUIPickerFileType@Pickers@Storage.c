/*
 * XREFs of ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x180349C28
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18033F728 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1800ECB86 (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18032E3D4 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFilePickerController::_SetSaveFileTypes(_QWORD **a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  _QWORD *v4; // rdi
  int v5; // ebx
  _QWORD *v6; // r12
  __int64 v7; // r14
  _QWORD *v8; // r13
  __int64 v9; // r15
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rsi
  void *v13; // r8
  _QWORD *v14; // rcx
  __int64 v15; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  void *v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rsi
  __int64 v24; // [rsp+28h] [rbp-79h] BYREF
  __int64 v25; // [rsp+30h] [rbp-71h] BYREF
  __int64 v26; // [rsp+38h] [rbp-69h] BYREF
  __int64 v27; // [rsp+40h] [rbp-61h]
  __int64 v28; // [rsp+48h] [rbp-59h]
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v31; // [rsp+60h] [rbp-41h] BYREF
  __int64 v32; // [rsp+68h] [rbp-39h]
  __int64 v33; // [rsp+70h] [rbp-31h]
  _QWORD *v34; // [rsp+78h] [rbp-29h] BYREF
  __int64 v35; // [rsp+80h] [rbp-21h]
  __int64 v36; // [rsp+88h] [rbp-19h]
  __int64 v37; // [rsp+90h] [rbp-11h]
  _QWORD *v38; // [rsp+98h] [rbp-9h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-1h]
  __int64 v40; // [rsp+A8h] [rbp+7h]
  __int64 v41; // [rsp+B0h] [rbp+Fh]
  unsigned int v45; // [rsp+120h] [rbp+7Fh]

  v3 = 0;
  v4 = 0LL;
  pv = 0LL;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v5 = CTCoAllocPolicy::Alloc(a1, 1, 16LL * a3, &pv);
    if ( v5 < 0 )
    {
      v4 = pv;
    }
    else
    {
      v6 = 0LL;
      v34 = 0LL;
      v7 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v8 = 0LL;
      v38 = 0LL;
      v9 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      v45 = 0;
      v4 = pv;
      while ( v3 < a3 )
      {
        v24 = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v5 = v10(a2, v3, &v24);
        if ( v5 >= 0 )
        {
          v25 = 0LL;
          v11 = v24;
          v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          v5 = v12(v11, &v25);
          if ( v5 >= 0 )
          {
            v26 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            v27 = -1LL;
            v28 = -1LL;
            v5 = FlattenHSTRINGVectorIntoExtensionList(v25, &v26);
            if ( v5 >= 0 )
            {
              v5 = 0;
              if ( v7 != v37
                || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                           (__int64)&v34,
                           v7 + 1,
                           v13),
                    v7 = v35,
                    v6 = v34,
                    v5 >= 0) )
              {
                v35 = ++v7;
                v14 = &v6[3 * v7 - 3];
                if ( v14 )
                {
                  v14[1] = v27;
                  v14[2] = v28;
                  v15 = v26;
                  v26 = 0LL;
                  v28 = 0LL;
                  v27 = 0LL;
                  *v14 = v15;
                }
              }
              if ( v5 >= 0 )
              {
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 48LL))(v24, &string);
                if ( v5 >= 0 )
                {
                  v31 = 0LL;
                  v32 = 0LL;
                  v33 = 0LL;
                  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v31,
                         StringRawBuffer,
                         0xFFFFFFFFFFFFFFFFuLL);
                  if ( v5 >= 0 )
                  {
                    v5 = 0;
                    if ( v9 != v41
                      || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                                 (__int64)&v38,
                                 v9 + 1,
                                 v17),
                          v9 = v39,
                          v8 = v38,
                          v5 >= 0) )
                    {
                      v39 = ++v9;
                      v18 = &v8[3 * v9 - 3];
                      if ( v18 )
                      {
                        v18[1] = v32;
                        v18[2] = v33;
                        v19 = v31;
                        v31 = 0LL;
                        v33 = 0LL;
                        v32 = 0LL;
                        *v18 = v19;
                      }
                    }
                    if ( v5 >= 0 )
                    {
                      v20 = 2LL * v45;
                      v4[v20] = v8[3 * v45];
                      v4[v20 + 1] = v6[3 * v45];
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
                }
                if ( string )
                  WindowsDeleteString(string);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          v3 = v45;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v45 = ++v3;
        if ( v5 < 0 )
          goto LABEL_29;
      }
      v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*a1[127] + 32LL))(a1[127], a3, v4);
LABEL_29:
      if ( v8 )
      {
        if ( v9 )
        {
          v21 = (__int64)v8;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v21);
            v21 += 24LL;
            --v9;
          }
          while ( v9 );
        }
        CoTaskMemFree(v8);
      }
      if ( v6 )
      {
        if ( v7 )
        {
          v22 = (__int64)v6;
          do
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22);
            v22 += 24LL;
            --v7;
          }
          while ( v7 );
        }
        CoTaskMemFree(v6);
      }
    }
  }
  else
  {
    v5 = -2147024362;
  }
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
