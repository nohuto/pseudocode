/*
 * XREFs of ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180244880
 * Callers:
 *     ?CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180245000 (-CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D870 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IConfigurationDef::CacheHash(
        Microsoft::Diagnostics::IConfigurationDef *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  char *v5; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this, 0LL);
    __debugbreak();
    JUMPOUT(0x18024498DLL);
  }
  v12 = 0LL;
  v4 = *(_QWORD *)this;
  v11 = 0LL;
  v13 = 0;
  Src[0] = *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IConfigurationDef *, _BYTE *))(v4 + 80))(
                       this,
                       v7);
  SpookyHash::Update((SpookyHash *)v10, Src, 1uLL);
  v5 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v10, v5, 2LL * *((_QWORD *)this + 4));
  Src[0] = *((_BYTE *)this + 48);
  SpookyHash::Update((SpookyHash *)v10, Src, 1uLL);
  v8 = 0LL;
  v9 = 0LL;
  SpookyHash::Final((SpookyHash *)v10, &v8, &v9);
  *a2 = v8;
}
