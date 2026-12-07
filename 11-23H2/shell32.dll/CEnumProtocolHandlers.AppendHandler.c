/*
 * XREFs of ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEnumProtocolHandlers::AppendHandler(
        CEnumProtocolHandlers *this,
        struct IAssocHandler *a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v7; // rsi
  int v8; // ebx
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, LPCWCH *); // rdi
  __int64 v12; // r15
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, LPCWCH *); // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h]

  if ( ShouldSkipHandler(a2, (__int64)a2, a3, a4) )
  {
    return 0LL;
  }
  v7 = (_QWORD *)((char *)this + 16);
  v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)this + 16,
         4uLL);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  lpString1 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v21 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  if ( ((int (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v21) < 0
    || (v10 = v21,
        v11 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v21 + 32LL),
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1),
        v26 = -1LL,
        v27 = -1LL,
        v11(v10, &lpString1) < 0)
    || (v12 = 0LL, !*((_QWORD *)this + 3)) )
  {
LABEL_11:
    v8 = 0;
    v17 = *((_QWORD *)this + 3);
    if ( v17 != *((_QWORD *)this + 5)
      || (v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 16,
                 v17 + 1),
          v8 >= 0) )
    {
      v18 = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v18 + 1;
      v19 = (_QWORD *)(*v7 + 8 * v18);
      if ( v19 )
      {
        *v19 = a2;
      }
    }
    if ( v8 >= 0 )
    {
      ((void (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->AddRef)(a2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return (unsigned int)v8;
  }
  while ( 1 )
  {
    lpString2 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v20 = 0LL;
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*v7 + 8 * v12);
    v14 = **v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    if ( v14(v13, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v20) >= 0 )
    {
      v15 = v20;
      v16 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v20 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v23 = -1LL;
      v24 = -1LL;
      if ( v16(v15, &lpString2) >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
      {
        break;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    if ( (unsigned __int64)++v12 >= *((_QWORD *)this + 3) )
    {
      goto LABEL_11;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return 2147500037LL;
}
