/*
 * XREFs of ?CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18030EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF7D0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::CacheHash(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18030F0B0LL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v11 = 0LL;
  v3 = (char *)this + 128;
  v4 = *((_QWORD *)this + 18);
  v10 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 19) < 8uLL;
  v12 = 0;
  v9 = Src;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, v5);
  Src = *((_OWORD *)this + 10);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 0x10uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v8);
}
