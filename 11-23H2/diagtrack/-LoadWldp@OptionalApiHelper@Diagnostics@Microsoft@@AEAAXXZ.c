/*
 * XREFs of ?LoadWldp@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B56DC
 * Callers:
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x1801B5480 (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1801B6BF0 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::LoadWldp(Microsoft::Diagnostics::OptionalApiHelper *this)
{
  HMODULE Library; // rax
  HMODULE v3; // rcx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v4,
    (Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 328));
  if ( !*((_BYTE *)this + 4) )
  {
    Library = LoadLibraryExW(L"wldp.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      (char *)this + 440,
      Library);
    v3 = (HMODULE)*((_QWORD *)this + 55);
    if ( v3 )
      *((_QWORD *)this + 65) = GetProcAddress(v3, "WldpQueryWindowsLockdownMode");
    *((_BYTE *)this + 4) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
}
