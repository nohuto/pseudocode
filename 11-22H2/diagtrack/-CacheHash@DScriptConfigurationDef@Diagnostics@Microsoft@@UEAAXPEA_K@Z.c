/*
 * XREFs of ?CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025A340
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802547E0 (-CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::CacheHash(
        Microsoft::Diagnostics::DScriptConfigurationDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  size_t v5; // r8
  __int64 v6; // rsi
  __int64 i; // rdi
  char *v8; // rdx
  __int64 Src; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F8h] [rbp-10h]
  __int64 v13; // [rsp+100h] [rbp-8h]
  __int64 v14; // [rsp+158h] [rbp+50h]
  char v15; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18025A456LL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IConfigurationDef::CacheHash(this, &v10);
  v3 = (char *)this + 56;
  v4 = *((_QWORD *)this + 10) < 0x10uLL;
  v5 = *((_QWORD *)this + 9);
  v14 = 0LL;
  v15 = 0;
  v12 = v10;
  v13 = 0LL;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v11, v3, v5);
  v6 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 11); i != v6; i += 40LL )
  {
    LOBYTE(Src) = *(_BYTE *)i;
    SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 1uLL);
    v8 = (char *)(i + 8);
    if ( *(_QWORD *)(i + 32) >= 8uLL )
      v8 = *(char **)v8;
    SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *(_QWORD *)(i + 24));
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::DScriptConfigurationDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v11);
}
