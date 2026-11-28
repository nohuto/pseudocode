/*
 * XREFs of ?HasInternetAccess@Details@ScoobeEligibility@@YA_NXZ @ 0x1800AE0F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall ScoobeEligibility::Details::HasInternetAccess(ScoobeEligibility::Details *this)
{
  bool v1; // bl
  HRESULT v2; // eax
  int ActivationFactory; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  const char *v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  int v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER v16; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v17; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = 0;
  LOBYTE(v11) = 0;
  v15 = 0LL;
  v17 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Networking.Connectivity.NetworkInformation", 0x32u, &v16, &v17);
  try
  {
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    }
    else
    {
      ActivationFactory = RoGetActivationFactory(v17, &GUID_5074f851_950d_4165_9c15_365619481eea, &v15);
      v4 = retaddr;
      if ( ActivationFactory >= 0 )
      {
        v13 = 0LL;
        v5 = *v15;
        v13 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 56))(v15, &v13);
        if ( v6 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            357LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
            (const char *)(unsigned int)v6,
            v11);
        v8 = v13;
        if ( v13 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 56LL))(v13, &v14);
          if ( v9 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              362LL,
              (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
              (const char *)(unsigned int)v9,
              v11);
          v1 = v14 == 3;
          LOBYTE(v11) = v14 == 3;
          v8 = v13;
        }
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        if ( v15 )
          (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
        return v1;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      354LL,
      (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
      (const char *)(unsigned int)ActivationFactory,
      v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x16E,
      (int)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
      v7);
    return v11;
  }
  return v1;
}
