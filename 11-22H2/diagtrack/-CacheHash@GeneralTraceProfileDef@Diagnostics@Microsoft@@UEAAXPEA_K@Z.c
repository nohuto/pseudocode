/*
 * XREFs of ?CacheHash@GeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180109E70
 * Callers:
 *     <none>
 * Callees:
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180109F20 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::CacheHash(
        Microsoft::Diagnostics::GeneralTraceProfileDef *this,
        unsigned __int64 *a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-88h]
  __int64 v7; // [rsp+F8h] [rbp-80h]
  __int64 v8; // [rsp+150h] [rbp-28h]
  char v9; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180109F0FLL);
  }
  v4 = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(this, &v4);
  v8 = 0LL;
  v7 = 0LL;
  v6 = v4;
  v3 = *(_QWORD *)this;
  v9 = 0;
  (*(void (__fastcall **)(Microsoft::Diagnostics::GeneralTraceProfileDef *, _BYTE *))(v3 + 24))(this, v5);
}
