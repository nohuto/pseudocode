/*
 * XREFs of _lambda_81dcb0716879a00a574e9df99fe63366_::operator()
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&___lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_
 */

__int64 __fastcall lambda_81dcb0716879a00a574e9df99fe63366_::operator()(__int64 a1, PCWSTR *a2)
{
  unsigned int v4; // esi
  LONG v5; // eax
  bool v6; // sf
  __int64 v7; // rbx
  _DWORD *v8; // rdi
  unsigned int v9; // esi
  _QWORD *v10; // rax
  _DWORD *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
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
  {
    v6 = 1;
  }
  if ( !v6 )
  {
    v4 = 1;
    if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 8), -1, packageFamilyName, -1, 1) == 2 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v12);
      v7 = (__int64)v12;
      if ( v12 )
      {
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)(v12 + 2),
                    (__int64)*a2,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          v8 = *(_DWORD **)a1;
          v12 = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
          v12 = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
          v13 = v7;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
          v9 = v8[42];
          v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v10 )
          {
            v10 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_____lambda_e707a905210d9a5d28b6ea81db34f47e__const___(
                    v10,
                    &v12);
          }
          SHTaskPoolQueueTask(3LL, 2LL, v9, 0LL, (__int64)v10, 0LL, v10);
          Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v12);
          if ( v7 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          if ( v8 )
          {
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v4 = 1;
          if ( v8 )
          {
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
          }
        }
        if ( v7 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
