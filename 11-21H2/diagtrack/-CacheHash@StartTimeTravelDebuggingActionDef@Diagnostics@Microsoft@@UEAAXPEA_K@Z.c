/*
 * XREFs of ?CacheHash@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D1980
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180143D20 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::CacheHash(
        size_t *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  size_t v4; // r8
  size_t v5; // r8
  bool v6; // cf
  char *v7; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802D1A7CLL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash((Microsoft::Diagnostics::IActionDef *)this, Src);
  v12 = 0LL;
  v3 = (char *)(this + 16);
  v4 = this[18];
  v11 = 0LL;
  v5 = 2 * v4;
  v6 = this[19] < 8;
  v13 = 0;
  v10 = Src[0];
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, v5);
  LODWORD(Src[0]) = *((_DWORD *)this + 40);
  SpookyHash::Update((SpookyHash *)v9, (char *)Src, 4uLL);
  v7 = (char *)(this + 21);
  if ( this[24] >= 0x10 )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v9, v7, this[23]);
  (*(void (__fastcall **)(size_t *, _BYTE *))(*this + 24))(this, v9);
}
