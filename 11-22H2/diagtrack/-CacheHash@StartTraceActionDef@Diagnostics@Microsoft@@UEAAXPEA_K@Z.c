/*
 * XREFs of ?CacheHash@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180323390
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FF460 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::StartTraceActionDef::CacheHash(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        unsigned __int64 *a2)
{
  char v3[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1803234ECLL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  v6 = Src;
  Src = *((_QWORD *)this + 16);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  Src = *((_QWORD *)this + 17);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  v3[0] = *((_BYTE *)this + 144);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 145);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 146);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  LODWORD(Src) = *((_DWORD *)this + 37);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
