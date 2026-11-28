/*
 * XREFs of ?CacheHash@RADARActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18031E910
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF460 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::RADARActionDef::CacheHash(
        Microsoft::Diagnostics::RADARActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18031EA0ELL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v12 = 0LL;
  v3 = (char *)this + 128;
  v4 = *((_QWORD *)this + 18);
  v11 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 19) < 8uLL;
  v13 = 0;
  v10 = Src;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, v5);
  Src = *((_QWORD *)this + 20);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
  v7[0] = *((_BYTE *)this + 168);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RADARActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
