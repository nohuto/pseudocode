/*
 * XREFs of _lambda_d0a9f23768030d2fd583d0ddac6fb75e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d0a9f23768030d2fd583d0ddac6fb75e__&_::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall lambda_d0a9f23768030d2fd583d0ddac6fb75e_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  int (__fastcall *v2)(__int64, unsigned __int16 **); // rbx
  __int64 v3; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v4; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v5; // [rsp+38h] [rbp-D0h]
  __int64 v6; // [rsp+40h] [rbp-C8h]
  _QWORD v7[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v8[132]; // [rsp+60h] [rbp-A8h] BYREF

  v1 = *a1;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  *(_OWORD *)&v7[1] = 0LL;
  v7[0] = 0x680000300000001LL;
  LODWORD(v3) = 288;
  v2 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v1 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( v2(v1, &v4) >= 0 )
  {
    if ( v4 )
    {
      StringCchCopyW((char *)v8, 130LL, (char *)v4);
    }
    else
    {
      v8[0] = 0;
    }
    PfRpcSendCommand((__int64)v7, (__int64)&v3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
}
