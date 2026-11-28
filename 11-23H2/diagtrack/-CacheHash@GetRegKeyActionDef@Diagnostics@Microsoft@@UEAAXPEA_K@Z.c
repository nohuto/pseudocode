/*
 * XREFs of ?CacheHash@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF350
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF7D0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  char *v7; // rdx
  char v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1800FF470LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v13 = 0LL;
  v3 = (char *)this + 128;
  v4 = *((_QWORD *)this + 18);
  v12 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 19) < 8uLL;
  v14 = 0;
  v11 = Src;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v10, v3, v5);
  v7 = (char *)this + 160;
  if ( *((_QWORD *)this + 23) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v10, v7, 2LL * *((_QWORD *)this + 22));
  Src = *((_QWORD *)this + 24);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 8uLL);
  v8[0] = *((_BYTE *)this + 200);
  SpookyHash::Update((SpookyHash *)v10, v8, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetRegKeyActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v10);
}
