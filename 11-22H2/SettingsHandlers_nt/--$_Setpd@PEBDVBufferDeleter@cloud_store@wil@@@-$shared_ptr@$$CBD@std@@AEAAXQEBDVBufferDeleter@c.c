/*
 * XREFs of ??$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXQEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18005BAF8
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180065C00 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$_Temporary_owner_del@PEBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@XZ @ 0x18005F424 (--1-$_Temporary_owner_del@PEBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::shared_ptr<char const>::_Setpd<char const *,wil::cloud_store::BufferDeleter>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  __int64 *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v9[0] = a2;
  v9[1] = a3;
  v10 = 1;
  v6 = (__int64 *)operator new(0x20uLL);
  v11 = v6;
  v7 = *a3;
  *a3 = 0LL;
  *(_OWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *v6 = (__int64)&std::_Ref_count_resource<char const *,wil::cloud_store::BufferDeleter>::`vftable';
  v11 = 0LL;
  v6[2] = v7;
  v6[3] = a2;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v11);
  *a1 = a2;
  a1[1] = (__int64)v6;
  v10 = 0;
  std::_Temporary_owner_del<char const *,wil::cloud_store::BufferDeleter>::~_Temporary_owner_del<char const *,wil::cloud_store::BufferDeleter>(v9);
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
}
