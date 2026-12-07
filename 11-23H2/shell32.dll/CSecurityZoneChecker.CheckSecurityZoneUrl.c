/*
 * XREFs of ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PEAUIInternetHostSecurityManager@@PEAPEAUIInternetSecurityManager@@@Z
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSecurityZoneChecker::CheckSecurityZoneUrl(
        CSecurityZoneChecker *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        HWND a5,
        struct IUnknown *punk,
        struct IInternetSecurityManager **a7)
{
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  void *v14; // rcx
  void *ppvOut; // [rsp+50h] [rbp-31h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-29h] BYREF
  int v18[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v19; // [rsp+78h] [rbp-9h]
  __int64 v20; // [rsp+80h] [rbp-1h]

  IUnknown_QueryService(punk, &IID_IInternetHostSecurityManager, &GUID_3af280b6_cb3f_11d0_891e_00c04fb6bfc4, &ppvOut);
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  memset(v17, 0, sizeof(v17));
  v13 = CSecurityZoneChecker::_CheckSecurityZonesStepOne(v11, a2, v12, a3, a4, v18, v17, (__int64)ppvOut, (__int64)a7);
  if ( v13 >= 0 )
  {
    v13 = CSecurityZoneChecker::_CheckSecurityZonesStepTwo(
            this,
            a3,
            a4,
            (const unsigned __int16 **)v18,
            (const unsigned __int16 **)v17,
            a5,
            punk);
  }
  v14 = ppvOut;
  ppvOut = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  return (unsigned int)v13;
}
