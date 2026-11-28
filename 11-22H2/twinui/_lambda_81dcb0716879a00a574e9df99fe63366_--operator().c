/*
 * XREFs of _lambda_81dcb0716879a00a574e9df99fe63366_::operator() @ 0x180203BA8
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___ @ 0x1802036D8 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A410 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180073040 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&___lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_ @ 0x1802032A4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f4_ea_1802032A4.c)
 */

__int64 __fastcall lambda_81dcb0716879a00a574e9df99fe63366_::operator()(__int64 a1, PCWSTR *a2)
{
  unsigned int v4; // esi
  LONG v5; // eax
  bool v6; // sf
  __int64 v7; // r9
  __int64 v8; // rbx
  _DWORD *v9; // rdi
  unsigned int v10; // esi
  _QWORD *v11; // rax
  _QWORD *v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+E0h] [rbp-20h] BYREF

  packageFamilyNameLength[0] = 65;
  packageRelativeApplicationIdLength = 66;
  v4 = 0;
  v5 = ParseApplicationUserModelId(
         *a2,
         packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    v4 = 1;
    if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 8), -1, packageFamilyName, -1, 1) == 2 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v13);
      v8 = (__int64)v13;
      if ( v13 )
      {
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)(v13 + 1),
                    (__int64)*a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    v7) >= 0 )
        {
          v9 = *(_DWORD **)a1;
          v13 = v9;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
          v13 = v9;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
          v14 = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
          v10 = v9[42];
          v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v11 )
            v11 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_____lambda_e707a905210d9a5d28b6ea81db34f47e__const___(
                    v11,
                    &v13);
          v13 = v11;
          SHTaskPoolQueueTask(3LL, 2LL, v10);
          Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v13);
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          if ( v9 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
          v4 = 1;
          if ( v9 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
