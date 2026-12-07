/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        struct IImmersiveApplication *a2,
        struct _FILETIME *a3)
{
  unsigned int v4; // r14d
  unsigned int v6; // eax
  __int64 v7; // rcx
  void *v8; // rbx
  int (__fastcall *v9)(void *, struct IImmersiveApplication *, _FILETIME *); // rdi
  const struct _FILETIME *v11; // r8
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+38h] BYREF

  v4 = 0;
  if ( (_BYTE)a3 )
  {
    v6 = BackstackHelpers::SetBackstackTimestampForApp(
           a2,
           (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
           a3);
    v7 = *((_QWORD *)this + 17);
    v4 = v6;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64, struct IImmersiveApplication *, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2, 1LL);
    }
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           ppvOut) >= 0 )
    {
      v8 = ppvOut[0];
      SystemTimeAsFileTime = 0LL;
      v9 = *(int (__fastcall **)(void *, struct IImmersiveApplication *, _FILETIME *))(*(_QWORD *)ppvOut[0] + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
      if ( v9(v8, a2, &SystemTimeAsFileTime) >= 0 )
      {
        (*(void (__fastcall **)(_FILETIME, __int64))(**(_QWORD **)&SystemTimeAsFileTime + 224LL))(
          SystemTimeAsFileTime,
          1LL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
  }
  else if ( BackstackHelpers::IsBackstackTimestampForApp(a2, &BackstackHelpers::s_FILETIME_MAX, a3) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(
                           a2,
                           (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                           v11);
  }
  return v4;
}
