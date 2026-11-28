/*
 * XREFs of ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18033A85C
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18033FCD0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF56C (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18033E560 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEnumProtocolHandlers::AppendHandler(CEnumProtocolHandlers *this, struct IAssocHandler *a2)
{
  _QWORD *v5; // rsi
  int v6; // ebx
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, LPCWCH *); // rdi
  __int64 v10; // r15
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, LPCWCH *); // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  __int64 v22; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-18h]

  if ( ShouldSkipHandler(a2) )
    return 0LL;
  v5 = (_QWORD *)((char *)this + 16);
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)this + 16,
         4uLL);
  if ( v6 < 0 )
    return (unsigned int)v6;
  lpString1 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v19 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  if ( ((int (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v19) < 0
    || (v8 = v19,
        v9 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v19 + 32LL),
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1),
        v24 = -1LL,
        v25 = -1LL,
        v9(v8, &lpString1) < 0)
    || (v10 = 0LL, !*((_QWORD *)this + 3)) )
  {
LABEL_11:
    v6 = 0;
    v15 = *((_QWORD *)this + 3);
    if ( v15 != *((_QWORD *)this + 5)
      || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 16,
                 v15 + 1),
          v6 >= 0) )
    {
      v16 = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v16 + 1;
      v17 = (_QWORD *)(*v5 + 8 * v16);
      if ( v17 )
        *v17 = a2;
    }
    if ( v6 >= 0 )
      ((void (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->AddRef)(a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return (unsigned int)v6;
  }
  while ( 1 )
  {
    lpString2 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v18 = 0LL;
    v11 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*v5 + 8 * v10);
    v12 = **v11;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    if ( v12(v11, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v18) >= 0 )
    {
      v13 = v18;
      v14 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v18 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v21 = -1LL;
      v22 = -1LL;
      if ( v14(v13, &lpString2) >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        break;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 3) )
      goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return 2147500037LL;
}
