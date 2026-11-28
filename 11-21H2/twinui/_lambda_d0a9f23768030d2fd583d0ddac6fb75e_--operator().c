/*
 * XREFs of _lambda_d0a9f23768030d2fd583d0ddac6fb75e_::operator() @ 0x180062EF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d0a9f23768030d2fd583d0ddac6fb75e__&_::Run @ 0x180062EE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d0a9f23768030d2fd583d0ddac6fb75e__-_--Run.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d0a9f23768030d2fd583d0ddac6fb75e_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  int (__fastcall *v2)(__int64, unsigned __int16 **); // rbx
  __int64 v4; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v5; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-D0h]
  __int64 v7; // [rsp+40h] [rbp-C8h]
  _QWORD v8[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v9[132]; // [rsp+60h] [rbp-A8h] BYREF

  v1 = *a1;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  *(_OWORD *)&v8[1] = 0LL;
  v8[0] = 0x680000300000001LL;
  LODWORD(v4) = 288;
  v2 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v1 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
  v6 = -1LL;
  v7 = -1LL;
  if ( v2(v1, &v5) >= 0 )
  {
    if ( v5 )
      StringCchCopyW(v9, 0x82uLL, v5);
    else
      v9[0] = 0;
    PfRpcSendCommand(v8, &v4);
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
}
