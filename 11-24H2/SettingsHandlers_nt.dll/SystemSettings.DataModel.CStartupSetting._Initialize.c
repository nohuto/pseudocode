/*
 * XREFs of ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::_Initialize(LPVOID *this)
{
  int ResourceStringById; // edi
  void *v3; // rcx
  DWORD v4; // r8d
  const CHAR *v5; // rdx
  unsigned __int16 **v6; // r8
  unsigned __int16 v8[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  _LUID Luid; // [rsp+50h] [rbp+10h] BYREF

  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 216) && !GetSystemMetrics(4096) )
  {
    Luid = 0LL;
    if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) )
    {
      if ( IsTokenPrivilegeAllowed(v3, Luid, v4) && !SHWindowsPolicy(POLID_NoClose, v5) )
      {
        *(_QWORD *)v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
        v9 = -1LL;
        v10 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Startup_AdvancedStartup_ActionDescription",
                               (char **)v8,
                               v6);
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            this + 28,
            (__int64 *)v8);
          *((_BYTE *)this + 216) = 1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
      }
    }
  }
  return (unsigned int)ResourceStringById;
}
